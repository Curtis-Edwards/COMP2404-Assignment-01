#include "Rental.h"

//constructor
Rental::Rental() {
    reservations_num = 0;
 	setRental(1, cat::misc, "Sample Text.", 3, 10.00);
}
Rental::Rental(int rental_id, const cat::Category& category, const string& description, int max_people, double price_per_day) {
    reservations_num = 0;
	setRental(rental_id, category, description, max_people, price_per_day);
}

//setters
void Rental::setRentalId(int r_id) {
    rental_id = r_id;
}
void Rental::setCategory(const cat::Category& c) {
    category = c;
}
void Rental::setDescription(const string& d) {
    description = d;
}
void Rental::setMaxPeople(int max_p) {
    if (max_p < 1) max_p = 1;
    max_people = max_p;
}
void Rental::setPricePerDay(double ppd) {
    if (ppd <= 0.00) ppd = 0.01;
    price_per_day = ppd;
}

void Rental::setRental(int r_id, const cat::Category& c, const string& d, int max_p, double ppd) {
	setRentalId(r_id);
	setCategory(c);
	setDescription(d);
	setMaxPeople(max_p);
    setPricePerDay(ppd);
}

//getters
int Rental::getRentalId(){ return rental_id; }
cat::Category Rental::getCategory() { return category; }
string Rental::getDescription() { return description; }
int Rental::getMaxPeople() { return max_people; }
double Rental::getPricePerDay() { return price_per_day; }

//other
bool Rental::addReservation(const string& name, int num_people, Date& check_in, Date& check_out) {
    if (isArrayFull()) return false;

    // check if number of people is greater than the max number of people
    if (num_people > max_people) {
        return false;
    }

    // check if check out date is at least 1 date greater than check in
    if (check_out.lessThan(check_in)) {
        return false;
    }

    //find the index of where the new reservation will be 
    int index = 0;
    while (
        index < reservations_num &&
        reservations_array[index].getCheckIn().lessThan(check_in)
    ) {
        index++;
    }

    //check overlap with previous reservation
    if (index > 0) {
        if (reservations_array[index - 1].overlaps(check_in, check_out)) {
            return false;
        }
    }
    //check overlap with next reservation
    if (index < reservations_num) {
        if (reservations_array[index].overlaps(check_in, check_out)) {
            return false;
        }
    }

    //shift right to make space
    for (int i = reservations_num; i > index; i--) {
        reservations_array[i] = reservations_array[i - 1];
    }

    reservations_array[index] = Reservation(name, num_people, check_in, check_out);
    reservations_num++;
    return true;
}
bool Rental::removeReservation(string name, Date& checkin) {
    if (reservations_num == 0) return false;
    for (int i = 0; i < reservations_num; i++) {
        if (
            (name == reservations_array[i].getName()) &&
            (checkin.convertToDays() == (reservations_array[i].getCheckIn()).convertToDays())
        ) {
            // shift reservations over in array, overwriting the "removed" one
            for (int j = i; j < reservations_num - 1; j++) {
                reservations_array[j] = reservations_array[j + 1];
            }
            reservations_num--;
            return true;
        }
    }
    return false;
}
bool Rental::isArrayFull() {
    return reservations_num >= MAX_ARRAY;
}

void Rental::print() {
    cout<<"Rental ID:     "<<rental_id<<endl;
    cout<<"Category:      "<<cat::categoryToString(category)<<endl;
    cout<<"Description:   "<<description<<endl;
    cout<<"Max People:    "<<max_people<<endl;
    cout<<"Price per Day: $"<<fixed<<setprecision(2)<<price_per_day<<endl;
    cout<<endl;
}
void Rental::printReservations() {
    if (reservations_num == 0) return;

    for (int i = 0; i < reservations_num; i++) {
        reservations_array[i].print();
    }
}
void Rental::printReservation(Date& date) {
    if (reservations_num == 0) {
        cout<<"ERROR: No reservation found."<<endl;
        return;
    };
    for (int i = 0; i < reservations_num; i++) {
        if (
            ((reservations_array[i].getCheckIn()).convertToDays() <= date.convertToDays()) &&
            (date.convertToDays() < (reservations_array[i].getCheckOut()).convertToDays())
        ) {
            reservations_array[i].print();
            return;
        }
    }
}
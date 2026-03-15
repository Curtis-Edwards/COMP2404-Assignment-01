#include "HomeShare.h"

//constructor
HomeShare::HomeShare() {
    rentals_num = 0;
}

//other
void HomeShare::addRental(int rental_id, const cat::Category& category, const string& description, int max_people, double price_per_day) {
    if (rentals_num >= MAX_ARRAY) {
        cout<<"ERROR: Rental array full."<<endl;
        return;
    }
    for (int i = 0; i < rentals_num; i++) {
        if (rental_id == rentals_array[i].getRentalId()) {
            cout<<"ERROR: Duplicate rental ID."<<endl;
            return;
        }
    }

    rentals_array[rentals_num] = Rental(rental_id, category, description, max_people, price_per_day);
    rentals_num++;
    cout<<"Rental successfully added."<<endl;
}
void HomeShare::removeRental(int rental_id) {
    if (rentals_num <= 0) {
        cout<<"ERROR: Rental array empty."<<endl;
        return;
    }
    for (int i = 0; i < rentals_num; i++) {
        if (rental_id == rentals_array[i].getRentalId()) {
            for (int j = i; j < rentals_num - 1; j++) {
                rentals_array[j] = rentals_array[j + 1];
            }
            rentals_num--;
            cout<<"Rental successfully removed."<<endl;
            return;
        }
    }
    cout<<"ERROR: Rental ID not found."<<endl;
}

void HomeShare::addReservation(int rental_id, const string& name, int num_people, Date& check_in, Date& check_out) {
    for (int i = 0; i < rentals_num; i++) {
        if (rental_id == rentals_array[i].getRentalId()) {
            if (rentals_array[i].isArrayFull()) {
                cout<<"ERROR: Reservation array full."<<endl;
                return;
            } else {
                rentals_array[i].addReservation(name, num_people, check_in, check_out);
                cout<<"Reservation successfully added."<<endl;
                return;
            }
        }
    }
    cout<<"ERROR: Rental ID not found."<<endl;
}
void HomeShare::removeReservation(int rental_id, string name, Date& checkin) {
    if (rentals_num <= 0) {
        cout<<"ERROR: Rental array empty."<<endl;
        return;
    }

    for (int i = 0; i < rentals_num; i++) {
        if (rental_id == rentals_array[i].getRentalId()) {
            if (rentals_array[i].removeReservation(name, checkin)) {
                cout<<"Reservation successfully removed."<<endl;
                return;
            } else {
                cout<<"ERROR: Reservation removal unsuccessful."<<endl;
                return;
            }
        }
    }
    cout<<"ERROR: Rental ID not found."<<endl;
}

void HomeShare::printRentals() {
    if (rentals_num == 0) return;

    for (int i = 0; i < rentals_num; i++) {
        rentals_array[i].print();
    }
}
void HomeShare::printReservations(int rental_id) {
    if (rentals_num <= 0) {
        cout<<"ERROR: Rental array empty."<<endl;
        return;
    }
    for (int i = 0; i < rentals_num; i++) {
        if (rental_id == rentals_array[i].getRentalId()) {
            rentals_array[i].printReservations();
            return;
        }
    }
    cout<<"ERROR: Rental ID not found."<<endl;
}
void HomeShare::printReservations(Date& date) {
    if (rentals_num <= 0) {
        cout<<"ERROR: Rental array empty."<<endl;
        return;
    }
    for (int i = 0; i < rentals_num; i++) {
        rentals_array[i].printReservation(date);
    }
}
void HomeShare::printRentalsByCategory(cat::Category category) {
    if (rentals_num <= 0) {
        cout<<"ERROR: Rental array empty."<<endl;
        return;
    }
    for (int i = 0; i < rentals_num; i++) {
        if (rentals_array[i].getCategory() == category) {
            rentals_array[i].print();
        }
    }
}

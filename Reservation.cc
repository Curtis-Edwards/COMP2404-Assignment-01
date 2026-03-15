
#include "Reservation.h"

Reservation::Reservation() {
 	setReservation("John Doe", 1, Date{1901, 1, 1}, Date{1901, 1, 2});
}

Reservation::Reservation(const string& name, int num_people, const Date& check_in, const Date& check_out) {
	setReservation(name, num_people, check_in, check_out);
}

//setters
void Reservation::setName(const string& n) {
	name = n;
}
void Reservation::setNumPeople(int num_p) {
	if (num_p < 1) num_p = 1;
	num_people= num_p;
}
void Reservation::setCheckIn(const Date& c) {
	check_in = c;
}
void Reservation::setCheckOut(const Date& c) {
	check_out = c;
}

void Reservation::setReservation(const string& n, int num_p, const Date& c_in, const Date& c_out) {
	setName(n);
	setNumPeople(num_p);
	setCheckIn(c_in);
	setCheckOut(c_out);
}

//getters
string Reservation::getName(){ return name; }
int Reservation::getNumPeople() { return num_people; }
Date Reservation::getCheckIn() { return check_in; }
Date Reservation::getCheckOut() { return check_out; }

//other
void Reservation::print(){
	cout<<"Name: "<<name<<"\nNumber of People: "<<num_people<<endl;
	cout<<"Check In Date: "<<endl;
	check_in.print();
	cout<<"Check Out Date: "<<endl;
	check_out.print();
}
bool Reservation::overlaps(Date& new_check_in, Date& new_check_out)  {
    int a = check_in.convertToDays();
    int b = check_out.convertToDays();
    int c = new_check_in.convertToDays();
    int d = new_check_out.convertToDays();

    return !(d <= a || b <= c);
	return !(
		new_check_out.convertToDays() <= check_in.convertToDays() ||
		check_out.convertToDays() <= new_check_in.convertToDays()
	);
}
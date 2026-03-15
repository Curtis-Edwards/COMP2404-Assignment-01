#ifndef RESERVATION_H
#define RESERVATION_H

#include <iostream>
#include <string>
#include <iomanip>

#include "Date.h"

using namespace std;

class Reservation {
		
	public:
		//constructor
		Reservation();
		Reservation(const string& name, int num_people, const Date& check_in, const Date& check_out);
		
		//setters
		void setName(const string&);
		void setNumPeople(int);
		void setCheckIn(const Date&);
		void setCheckOut(const Date&);
		
		void setReservation(const string&, int, const Date&, const Date&);

		//getters
		string getName();
		int getNumPeople();
		Date getCheckIn();
		Date getCheckOut();

		//other
		void print();
		bool overlaps(Date& new_check_in, Date& new_check_out);

	private:
		//variables
		string name;
		int num_people;
		Date check_in;
		Date check_out;
	
};
#endif

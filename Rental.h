#ifndef RENTAL_H
#define RENTAL_H

#include <iostream>
#include <string>
#include <iomanip>

#include "Date.h"
#include "Category.h"
#include "Reservation.h"
#include "defs.h"

using namespace std;

class Rental {
		
	public:
		//constructor
		Rental();
		Rental(int rental_id, const cat::Category& category, const string& description, int max_people, double price_per_day);
		
		//setters
		void setRentalId(int);
		void setCategory(const cat::Category&);
		void setDescription(const string&);
		void setMaxPeople(int);
		void setPricePerDay(double);
		
		void setRental(int, const cat::Category&, const string&, int, double);

		//getters
		int getRentalId();
		cat::Category getCategory();
		string getDescription();
		int getMaxPeople();
		double getPricePerDay();

		//other
		bool addReservation(const string&, int, Date&, Date&);
		bool removeReservation(string name, Date& checkin);
		bool isArrayFull();

		void print();
		void printReservations();
		void printReservation(Date& date);

	private:
		//variables
		int rental_id;
		cat::Category category;
		string description;
		int max_people;
        double price_per_day;

        Reservation reservations_array[MAX_ARRAY];
		int reservations_num;
	
};
#endif

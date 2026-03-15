#ifndef HOMESHARE_H
#define HOMESHARE_H

#include <iostream>
#include <string>
#include <iomanip>

#include "Date.h"
#include "Category.h"
#include "Reservation.h"
#include "Rental.h"
#include "defs.h"

using namespace std;

class HomeShare {
		
	public:
		//constructor
		HomeShare();

		//other
		void addRental(int, const cat::Category&, const string&, int, double);
		void removeRental(int);

        void addReservation(int, const string&, int, Date&, Date&);
		void removeReservation(int, string, Date&);

		void printRentals();
		void printReservations(int);
		void printReservations(Date&);
        void printRentalsByCategory(cat::Category);

	private:
		//variables
        Rental rentals_array[MAX_ARRAY];
		int rentals_num;
	
};
#endif

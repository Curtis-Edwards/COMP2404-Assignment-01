all: a1

a1: Date.o Reservation.o Rental.o HomeShare.o Category.o Tester.o
	g++ main.cc Date.o Reservation.o Rental.o HomeShare.o Category.o Tester.o -o a1

Date.o: Date.h Date.cc defs.h
	g++ -c Date.cc

Reservation.o: Reservation.h Reservation.cc Date.h
	g++ -c Reservation.cc

Rental.o: Rental.h Rental.cc Reservation.h Date.h Category.h defs.h
	g++ -c Rental.cc

HomeShare.o: HomeShare.h HomeShare.cc Rental.h
	g++ -c HomeShare.cc

Category.o: Category.h Category.cc
	g++ -c Category.cc

Tester.o: Tester.cc HomeShare.h
	g++ -c Tester.cc

clean:
	rm -f *.o a1

# README

**Name:** Curtis Edwards

**Student Number:** 101346818

**Course:** COMP2404A

**Assignment:** Assignment 1

**Term:** Winter 2026

# Description

This assignment implements a basic back-end reservation management system for a HomeShare application (similar to Airbnb). The application manages Rentals and Reservations using statically allocated arrays and basic object-oriented programming concepts in C++.

# File List and Descriptions
## Core Classes

- Date.h / Date.cc
  - Stores and manages date information. Includes comparison functions (equals, lessThan) used for ordering and validating reservations.

- Reservation.h / Reservation.cc
  - Represents a reservation made by a guest, including name, number of people, and check-in/check-out dates. Includes validation and print functionality.

- Rental.h / Rental.cc
  - Represents a rental unit. Stores rental metadata and a statically allocated array of Reservation objects. Supports adding, removing, and printing reservations while enforcing date ordering and non-overlapping rules.

- HomeShare.h / HomeShare.cc
  - Manages a collection of Rental objects. Provides functions to add/remove rentals and add/remove reservations across rentals. Also includes specialized print functions.

## Provided / Supporting Files

- Category.h / Category.cc
  - Provided files containing the Category enum and a helper function to convert categories to strings.

- defs.h
  - Contains preprocessor constants (e.g., MAX_ARRAY) used to define array sizes consistently across the application.

- Tester.h / Tester.cc
  - Provided test code used to verify the correctness of the application.

- main.cc
  - Provided driver program that runs the automated tests.

- Makefile
  - Custom Makefile that compiles and links all source files into a single executable named a1.

# Compilation Instructions

To compile the program, run the following command from the project directory:

>make

This will produce an executable named a1, which can be executed with:

>./a1
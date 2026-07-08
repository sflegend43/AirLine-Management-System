# AirLine-Management-System

Project Overview
----------------
This project is a C++ console-based Airline Management System that allows users to manage passenger accounts, flight records, bookings, and receipts. It provides separate interfaces for passengers and administrators, making it suitable for learning data handling, file management, and menu-driven application design in C++.

Features
--------
- Passenger registration and sign-in
- Admin registration and sign-in
- Flight management (add, update, remove, search, view)
- Passenger management (add, update, remove, search, view)
- Flight booking and reservation cancellation
- Receipt generation for booked tickets
- Data storage using text files such as passenger.txt, flight.txt, and booking.txt

Project Structure
-----------------
- test.cpp: Main source code for the whole application
- passenger.txt: Stores passenger account information
- flight.txt: Stores flight information
- booking.txt: Stores booking records
- admin.txt: Stores admin login credentials

How It Works
------------
1. The program starts with a main menu where the user chooses between Passenger, Admin, or Exit.
2. Passengers can register, sign in, book flights, cancel bookings, and view available flights.
3. Admins can sign in, manage passengers, manage flights, and generate reports.
4. All data is stored in text files so records remain available even after the program closes.

Technologies Used
-----------------
- C++ Programming Language
- File Handling using fstream
- Standard Input/Output
- String and Data Structures

Learning Objectives
-------------------
- Understand console-based application development
- Practice object-oriented and procedural programming concepts
- Learn file input/output operations in C++
- Implement menu-driven systems and basic data management

Note
----
This is a student project intended for academic learning and demonstration of C++ fundamentals.

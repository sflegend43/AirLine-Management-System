
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <fstream>
#include <string>
using namespace std;
int totalFlight;
int totalPassenger;
int passengerID;
struct passengerS
{
    int id;
    string userName;
    string password;
    string firstName;
    string surName;
    string phone;
    double totalSpend;
    double leftAmount;
};
struct flight
{
    string flightNo;
    string home;
    string goal;
    int depDate;
    int depMonth;
    int depYear;
    int depHour;
    int depMint;
    int arrDate;
    int arrMonth;
    int arrYear;
    int arrHour;
    int arrMint;
    int economy;
    int business;
    int firstClass;
    double economyFare, businessFare, FirstClassFare;
};
struct booking
{
    int bookId;
    int passengerId;
    string flightNo;
    int totalSeat;
    string category;
    double price;
};
struct receipt
{
    int passengerId;
    string flightName;
    int seatNo;
    double ticketPrice;
};

void admin();
void reserCancel();
void bookFlight();
void avaFlight();
void managePassenger();
void manageFlight();
void reportPassenger();
void reportFlight();
void passengerMenu();
void adminMenu();
void passenger_signin();
void passenger_reg();
void admin_forget();
void passenger();
void admin_reg();
void admin_signin();
void addFlight();
void removeFlight();
void updateFlight();
void viewFlight();
void loadFlight();
void loadPassenger();
void viewPassenger();
void searchPassenger();
void addPassenger();
void removePassenger();
void updatePassenger();
void genrep(string flightName, int seatNo, double ticketPrice);
void searchFlight();

int main()
{
    system("cls");
    int n1;
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t\t\t\t\t\t   Welcome to Pak Airline Manangement Interface \n\n";
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t | Press 1 for Passenger |" << endl;
    cout << "\t | Press 2 for Admin     |" << endl;
    cout << "\t | Press 3 for Exit      |" << endl;
    cout << endl;
    cout << "Enter your option: ";
    cin >> n1;
    if (n1 == 1)
    {
        system("cls");
        passenger();
    }
    else if (n1 == 2)
    {
        system("cls");
        admin();
    }
    else if (n1 == 3)
    {
        system("cls");
        cout << "\n\n\t\t\t Thanks You";
        return 0;
    }
    else
    {
        system("cls");
        cout << "\t\t Please press the correct option!\n\n";
        main();
    }

    return 0;
}

void loadPassenger()
{
    ifstream in("passenger.txt");
    passengerS p;
    totalPassenger = 0;

    if (!in)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }

    while (in >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
    {
        totalPassenger++;
    }

    in.close();
}
void loadFlight()
{
    ifstream in("flight.txt");
    flight f;
    totalFlight = 0;

    if (!in)
    {
        cout << "Error: flight.txt not found!" << endl;
        return;
    }

    while (in >> f.flightNo >> f.home >> f.goal >> f.depDate >> f.depMonth >> f.depYear >> f.depHour >> f.depMint >> f.arrDate >> f.arrMonth >> f.arrYear >> f.arrHour >> f.arrMint >> f.economy >> f.business >> f.firstClass >> f.economyFare >> f.businessFare >> f.FirstClassFare)
    {
        totalFlight++;
    }

    in.close();
}

void passenger()
{
    string passenger_signin_email, password;
    int n2;
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t\t\t\t\t\t   Welcome to Passenger Interface \n\n";
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t | Press 1 for Signin          |" << endl;
    cout << "\t | Press 2 for Registration    |" << endl;
    cout << "\t | Press 3 for Exit            |" << endl;

    cout << endl;
    cout << "Enter your option: ";
    cin >> n2;
    if (n2 == 1)
    {
        system("cls");
        passenger_signin();
    }
    else if (n2 == 2)
    {
        system("cls");
        passenger_reg();
    }

    else if (n2 == 3)
    {
        system("cls");
        cout << "\n\n\t\t\t Thanks You";
    }
    else
    {
        system("cls");
        cout << "\t\t Please press the correct option!\n\n";
        passenger();
    }
}
void passenger_signin()
{
    passengerS p;
    string username, pass;
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t\t\t\t\t\t   Passenger Signin \n\n";
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t Enter the username: ";
    cin >> username;
    cout << "\t Enter the password: ";
    cin >> pass;

    ifstream passengerIn("passenger.txt");
    if (!passengerIn)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }
    bool exist = false;
    while (passengerIn >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
    {
        if (p.userName == username && p.password == pass)
        {
            passengerID = p.id;
            exist = true;
            break;
        }
    }
    if (exist == false)
    {
        system("cls");
        cout << "\t\t  The Account with this username and password is not registered !\n\n";
        passenger_signin();
    }
    else
    {
        system("cls");
        cout << "\t\t Sign In successful!\n\n";
        passengerMenu();
    }
    passengerIn.close();
}
void passenger_reg()
{
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t\t\t\t\t\t   Passenger Registration \n\n";
    cout << "===================================================================================================================================================== \n\n";
    passengerS p;
    int preId = 0;
    ifstream fun("passenger.txt");
    if (!fun)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }
    if (fun)
    {
        passengerS pp;
        while (fun >> pp.id >> pp.userName >> pp.password >> pp.firstName >> pp.surName >> pp.phone >> pp.totalSpend >> pp.leftAmount)
        {
            preId = pp.id;
        }
        preId = preId + 1;
    }
    fun.close();
    cout << "\t Enter the username: ";
    cin >> p.userName;
    cout << "\t Enter the password: ";
    cin >> p.password;
    cout << "\t Enter the Name: ";
    cin >> p.firstName;
    cin >> p.surName;
    cout << "\t Enter Phone Number: ";
    cin >> p.phone;

    p.totalSpend = 0.0;
    p.leftAmount = 0.0;

    bool existU = false, existP = false;
    ifstream func("passenger.txt");
    if (!func)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }
    if (func)
    {
        passengerS ppp;
        while (func >> ppp.id >> ppp.userName >> ppp.password >> ppp.firstName >> ppp.surName >> ppp.phone >> ppp.totalSpend >> ppp.leftAmount)
        {
            if (ppp.userName == p.userName)
                existU = true;
            if (ppp.password == p.password)
                existP = true;
        }
    }

    func.close();

    if (existU && existP)
    {
        system("cls");
        cout << "\t\t Both username and password are already taken. Please choose others!\n\n";
        passenger_reg();
    }
    else if (existU)
    {
        system("cls");
        cout << "\t\t The username is already taken. Please choose another!\n\n";
        passenger_reg();
    }
    else if (existP)
    {
        system("cls");
        cout << "\t\t The password is already taken. Please choose another!\n\n";
        passenger_reg();
    }
    else
    {
        ofstream passenger1("passenger.txt", ios::app);
        if (!passenger1)
        {
            cout << "Error: passenger.txt not found!" << endl;
            return;
        }
        p.id = preId;
        passenger1 << p.id << " " << p.userName << " " << p.password << " " << p.firstName << " " << p.surName << " " << p.phone << " " << p.totalSpend << " " << p.leftAmount << endl;
        passenger1.close();
        system("cls");
        cout << "\t\t Registration successful!\n\n";
        passenger1.close();
        passenger_signin();
    }

    loadPassenger();
}
void passengerMenu()
{
    loadPassenger();
    cout << "===================================================================================================================================================== \n\n";
    cout << "\t\t\t\t\t\t   Passenger Menu \n\n";
    cout << "===================================================================================================================================================== \n\n\n";
    int n4;
    cout << "\t | \t Press 1 for book flights and Generate Receipt  |" << endl;
    cout << "\t | \t Press 2 for cancel reservations                |" << endl;
    cout << "\t | \t Press 3 for view available flights.            |" << endl;
    cout << "\t | \t Press 4 for Exit                               |" << endl;
    cout << endl;
    cout << "Enter your option: ";
    cin >> n4;
    if (n4 == 1)
    {
        system("cls");
        bookFlight();
    }
    else if (n4 == 2)
    {
        system("cls");
        reserCancel();
    }
    else if (n4 == 3)
    {
        system("cls");
        avaFlight();
    }

    else if (n4 == 4)
    {
        system("cls");
        cout << "\n\n\t\t\t Thanks You";
        return;
    }
    else
    {
        system("cls");
        cout << "\t\t Please press the correct option!\n\n";
        passengerMenu();
    }
}
void bookFlight()
{
    int bookedSeat = 0;
    loadFlight();
    loadPassenger();
    flight *x = new flight[totalFlight];
    ifstream booked("flight.txt");
    int i = 0;
    while (booked >> x[i].flightNo >> x[i].home >> x[i].goal >> x[i].depDate >> x[i].depMonth >> x[i].depYear >> x[i].depHour >> x[i].depMint >> x[i].arrDate >> x[i].arrMonth >> x[i].arrYear >> x[i].arrHour >> x[i].arrMint >> x[i].economy >> x[i].business >> x[i].firstClass >> x[i].economyFare >> x[i].businessFare >> x[i].FirstClassFare)
    {
        i++;
    }
    booked.close();

    cout << "===================================================================================================================================================== \n\n";
    cout << "\t\t\t\t\t\t   Book Flights \n\n";
    cout << "===================================================================================================================================================== \n\n";
    viewFlight();
    string s, category;
    int seatc = 0;
    cout << "\n\n Enter the Flight Number to book: ";
    cin >> s;
    cout << " Enter the number of Seat to book: ";
    cin >> seatc;
    cout << " Enter the Category of Seat (Economy/Business/First): ";
    cin >> category;
    bool check1 = false, check2 = false;

    double price = 0.0;
    for (int j = 0; j < totalFlight; j++)
    {
        if (x[j].flightNo == s)
        {
            check1 = true;
            if (category == "Economy" && x[j].economy >= seatc)
            {
                check2 = true;
                x[j].economy = x[j].economy - seatc;
                price = seatc * x[j].economyFare;
            }
            else if (category == "Business" && x[j].business >= seatc)
            {
                check2 = true;
                x[j].business = x[j].business - seatc;
                price = seatc * x[j].businessFare;
            }
            else if (category == "First" && x[j].firstClass >= seatc)
            {
                check2 = true;
                x[j].firstClass = x[j].firstClass - seatc;
                price = seatc * x[j].FirstClassFare;
            }
            if (check2 == true)
            {
                int check;
                do
                {
                    check = 0;
                    cout << "The total Price of " << seatc << " seats for " << category << " class is:  " << price << " $";
                    cout << "\n\t[1] Confirm Booking\n";
                    cout << "\t[2] Cancel and book another Flight\n";
                    cout << "\t[3] Main Menu\n";
                    int n5;
                    cout << "\nEnter your option (1/2/3): ";
                    cin >> n5;
                    if (n5 == 1)
                    {
                        check = 1;
                        bookedSeat = 1;
                        ofstream book("booking.txt", ios::app);
                        booking b;

                        int newId;
                        bool verify = false;
                        do
                        {
                            verify = false;
                            newId = rand() % 10000;
                            ifstream bk("booking.txt");
                            booking p;
                            while (bk >> p.bookId >> p.passengerId >> p.flightNo >> p.totalSeat >> p.category >> p.price)
                            {
                                if (p.bookId == newId)
                                {
                                    verify = true;
                                    break;
                                }
                            }
                            bk.close();
                        } while (verify == true);

                        b.bookId = newId;
                        b.passengerId = passengerID;
                        b.flightNo = s;
                        b.totalSeat = seatc;
                        b.category = category;
                        b.price = price;
                        book << b.bookId << " " << b.passengerId << " " << b.flightNo << " " << b.totalSeat << " " << b.category << " " << b.price << endl;
                        ofstream txt("flight.txt");
                        for (int k = 0; k < totalFlight; k++)
                        {
                            txt << x[k].flightNo << " " << x[k].home << " " << x[k].goal << " " << x[k].depDate << " " << x[k].depMonth << " " << x[k].depYear << " " << x[k].depHour << " " << x[k].depMint << " " << x[k].arrDate << " " << x[k].arrMonth << " " << x[k].arrYear << " " << x[k].arrHour << " " << x[k].arrMint << " " << x[k].economy << " " << x[k].business << " " << x[k].firstClass << " " << x[k].economyFare << " " << x[k].businessFare << " " << x[k].FirstClassFare << endl;
                        }
                        txt.close();
                        system("cls");
                        cout << "\n\n\t\t Your Seats are Successfully booked!";
                        genrep(b.flightNo, b.totalSeat, b.price);

                        book.close();

                        ofstream upF("flight.txt");
                        for (int k = 0; k < totalFlight; k++)
                        {
                            upF << x[k].flightNo << " " << x[k].home << " " << x[k].goal << " "
                                << x[k].depDate << " " << x[k].depMonth << " " << x[k].depYear << " "
                                << x[k].depHour << " " << x[k].depMint << " " << x[k].arrDate << " "
                                << x[k].arrMonth << " " << x[k].arrYear << " " << x[k].arrHour << " "
                                << x[k].arrMint << " " << x[k].economy << " " << x[k].business << " "
                                << x[k].firstClass << " " << x[k].economyFare << " " << x[k].businessFare
                                << " " << x[k].FirstClassFare << endl;
                        }
                        upF.close();
                        cout << "\n\n\t Press enter to continue...";
                        cin.ignore();
                        cin.get();
                        passengerMenu();
                    }
                    else if (n5 == 2)
                    {
                        system("cls");
                        check = 1;
                        bookFlight();
                    }
                    else if (n5 == 3)
                    {
                        system("cls");
                        check = 1;
                        main();
                    }
                    else
                    {
                        system("cls");
                        cout << "\n\t Invalid option! Returning to main menu.\n";
                        check = 0;
                    }

                } while (check == 0);
            }
            if (check2 == false)
            {
                cout << "\nSorry, not enough seats available in " << category << " category.\n";
                int o;
                do
                {
                    o = 0;
                    cout << " \t [1]  Book Another Flight\n";
                    cout << " \t [2]  Passenger Menu\n";
                    cout << " \t [3]  Main Menu\n";
                    cout << " \t [4]  Exit\n";
                    int n6;
                    cout << "Enter your choice (1/2/3/4): ";
                    cin >> n6;
                    if (n6 == 1)
                    {
                        o = 1;
                        system("cls");
                        bookFlight();
                    }
                    else if (n6 == 2)
                    {
                        o = 1;
                        system("cls");
                        passengerMenu();
                    }
                    else if (n6 == 3)
                    {
                        o = 1;
                        system("cls");
                        main();
                    }
                    else if (n6 == 4)
                    {
                        o = 1;
                        cout << "\n\n\t\t\t Thanks You";
                    }
                    else
                    {
                        o = 0;
                        system("cls");
                        cout << "\n\t Invalid option! Try Again.\n";
                    }
                } while (o == 0);
            }
            break;
        }
    }
    if (bookedSeat == 1)
    {

        passengerS p;
        ifstream pi("passenger.txt");
        ofstream pn("passengernew.txt");

        while (pi >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
        {
            if (p.id == passengerID)
            {
                p.totalSpend += price;
                p.leftAmount -= price;
            }

            pn << p.id << " " << p.userName << " " << p.password << " "
               << p.firstName << " " << p.surName << " " << p.phone << " "
               << p.totalSpend << " " << p.leftAmount << endl;
        }

        pi.close();
        pn.close();
        remove("passenger.txt");
        rename("passengernew.txt", "passenger.txt");
    }

    delete[] x;
}

void reserCancel()
{
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t   Your Bookings\n";
    cout << "=====================================================================================================================================================\n";
    booking b;
    int countFlight = 0;
    int bookTrack;
    ifstream cancel("booking.txt");
    while (cancel >> b.bookId >> b.passengerId >> b.flightNo >> b.totalSeat >> b.category >> b.price)
    {
        if (b.passengerId == passengerID)
        {
            countFlight++;
            bookTrack = b.bookId;
            cout << "\t Booking ID : " << b.bookId << endl
                 << "Flight: " << b.flightNo << endl
                 << "Total Seats: " << b.totalSeat << "Category: " << b.category << "Price: " << b.price << " $" << endl;
        }
    }
    cancel.close();
    int cancelBook;
    if (countFlight == 0)
    {
        cout << "\nNo bookings found for your account.\n";
    }
    else if (countFlight == 1)
    {
        int o;
        do
        {
            o = 0;
            cout << " [1]  Cancel Reservered Flight\n";
            cout << " [2]  Passenger Menu";
            cout << " [3]  Main Menu\n";
            cout << " [4]  Exit\n";
            int n6;
            cout << "Enter your choice (1/2): ";
            cin >> n6;
            if (n6 == 1)
            {
                o = 1;
                cancelBook = bookTrack;
            }
            else if (n6 == 2)
            {
                o = 1;
                passengerMenu();
                return;
            }
            else if (n6 == 3)
            {
                o = 1;
                main();
                return;
            }
            else if (n6 == 4)
            {
                o = 1;
                cout << "\n\n\t\t\t Thanks You";
                return;
            }
            else
            {
                o = 0;
                system("cls");
                cout << "\n\t Invalid option! Try Again.\n";
            }
        } while (o == 0);
    }
    else
    {
        cout << "Enter the Booking Id: ";
        cin >> cancelBook;
    }
    ifstream ibk("booking.txt");
    ofstream obk("booknew.txt");
    booking index;
    bool idCheck = false;
    while (ibk >> b.bookId >> b.passengerId >> b.flightNo >> b.totalSeat >> b.category >> b.price)
    {
        if (b.bookId != cancelBook)
        {
            obk << b.bookId << " " << b.passengerId << " " << b.flightNo << " " << b.totalSeat << " " << b.category << " " << b.price << endl;
        }
        else
        {
            index = b;
            idCheck = true;
        }
    }
    ibk.close();
    obk.close();
    if (idCheck == false)
    {
        system("cls");
        int o1;
        do
        {
            o1 = 0;
            cout << "\n\n\t\tNo bookings found for your account.\n\n";
            cout << " \t [1]  Found Another Booking To Cancel\n";
            cout << " \t [2]  Passenger Menu\n";
            cout << " \t [3]  Main Menu\n";
            cout << " \t [4]  Exit\n";
            int x1;
            cout << "Enter your choice (1/2/3/4): ";
            cin >> x1;
            if (x1 == 1)
            {
                o1 = 1;
                system("cls");
                reserCancel();
            }
            else if (x1 == 2)
            {
                o1 = 1;
                system("cls");
                passengerMenu();
            }
            else if (x1 == 3)
            {
                o1 = 1;
                system("cls");
                main();
            }
            else if (x1 == 4)
            {
                o1 = 1;
                system("cls");
                cout << "\n\n\t\t\t Thanks You";
            }
            else
            {
                system("cls");
                cout << "\n\t Invalid option! Try Again.\n";
                o1 = 0;
            }

        } while (o1 == 0);
    }
    remove("booking.txt");
    rename("booknew.txt", "booking.txt");
    flight f;
    ifstream f1("flight.txt");
    ofstream f2("flightnew.txt");
    while (f1 >> f.flightNo >> f.home >> f.goal >> f.depDate >> f.depMonth >> f.depYear >> f.depHour >> f.depMint >> f.arrDate >> f.arrMonth >> f.arrYear >> f.arrHour >> f.arrMint >> f.economy >> f.business >> f.firstClass >> f.economyFare >> f.businessFare >> f.FirstClassFare)
    {
        if (f.flightNo == index.flightNo)
        {
            if (index.category == "Economy")
            {
                f.economy += index.totalSeat;
            }
            else if (index.category == "Business")
            {
                f.business += index.totalSeat;
            }
            else if (index.category == "First")
            {
                f.firstClass += index.totalSeat;
            }
        }
        f2 << f.flightNo << " " << f.home << " " << f.goal << " " << f.depDate << " " << f.depMonth << " " << f.depYear << " " << f.depHour << " " << f.depMint << " " << f.arrDate << " " << f.arrMonth << " " << f.arrYear << " " << f.arrHour << " " << f.arrMint << " " << f.economy << " " << f.business << " " << f.firstClass << " " << f.economyFare << " " << f.businessFare << " " << f.FirstClassFare << endl;
    }
    f1.close();
    f2.close();
    remove("flight.txt");
    rename("flightnew.txt", "flight.txt");

    passengerS p;
    ifstream pi("passenger.txt");
    ofstream pn("passengernew.txt");

    while (pi >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
    {
        if (p.id == passengerID)
        {
            p.totalSpend -= index.price;
            p.leftAmount += index.price;
        }

        pn << p.id << " " << p.userName << " " << p.password << " "
           << p.firstName << " " << p.surName << " " << p.phone << " "
           << p.totalSpend << " " << p.leftAmount << endl;
    }
    pi.close();
    pn.close();

    if (idCheck)
    {
        remove("booking.txt");
        rename("booknew.txt", "booking.txt");
    }
    else
    {
        remove("booknew.txt");
    }
}
void avaFlight()
{
    viewFlight();
    cout << "\n\n";
    cout << "\t\t Returning to Passenger Menu...\n\n";
    cin.ignore();
    cin.get();
    passengerMenu();
    return;
}
void genrep(string flightName, int seatNo, double ticketPrice)
{
    passengerS p;
    ifstream in("passenger.txt");
    while (in >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
    {
        if (p.id == passengerID)
        {
            cout << "\n\t\t\t=============================================================\n";
            cout << " \t\t\t\t\t  AIRLINE BOOKING RECEIPT \n";
            cout << "\t\t\t=============================================================\n";
            cout << "\t\t\t  Passenger ID : " << p.id << endl;
            cout << "\t\t\t  Username : " << p.userName << endl;
            cout << "\t\t\t  Name : " << p.firstName << " " << p.surName << endl;
            cout << "\t\t\t  Phone : " << p.phone << endl;
            cout << "\t\t\t-------------------------------------------------------------\n";
            cout << "\t\t\tFlight : " << flightName << endl;
            cout << "\t\t\tSeats Booked : " << seatNo << endl;
            cout << "\t\t\tTicket Price : " << ticketPrice << endl;
            cout << "\t\t\tTotal Spend : " << p.totalSpend << endl;
            cout << "\t\t\tBalance Left : " << p.leftAmount << endl;
            cout << "\t\t\t-------------------------------------------------------------\n";
            cout << "\t\t\t  Thank you for choosing our airline. Have a safe journey!\n";
            cout << "\t\t\t=============================================================\n";
            break;
        }
    }
    in.close();
}

void admin()
{

    int n3;
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Welcome to Admin Interface \n\n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "\t | \t Press 1 for Signin                |" << endl;
    cout << "\t | \t Press 2 for Registration          |" << endl;
    cout << "\t | \t Press 3 for forget password       |" << endl;
    cout << "\t | \t Press 4 for Exit                  |" << endl;
    cout << endl;
    cout << "Enter your option: ";
    cin >> n3;
    if (n3 == 1)
    {
        system("cls");
        admin_signin();
    }
    else if (n3 == 2)
    {
        system("cls");
        admin_reg();
    }
    else if (n3 == 3)
    {
        system("cls");
        admin_forget();
    }
    else if (n3 == 4)
    {
        system("cls");
        cout << "\t\t\t Thanks You";
    }

    else
    {
        system("cls");
        cout << "\t\t Please press the correct option!\n\n";
        admin();
    }
}
void admin_signin()
{
    string username, pass;
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Admin Signin \n\n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "\t Enter the username: ";
    cin >> username;
    cout << "\t Enter the password: ";
    cin >> pass;
    string uA, pA;
    ifstream adminIn("admin.txt");
    if (!adminIn)
    {
        cout << "Error: admin.txt not found!" << endl;
        return;
    }
    bool exist = false;
    while (adminIn >> uA >> pA)
    {
        if (uA == username && pA == pass)
        {
            exist = true;
            break;
        }
    }
    if (exist == false)
    {
        system("cls");
        cout << "\t\t  The Account with this username and password is not registered !\n\n";
        admin_signin();
    }
    else
    {
        system("cls");
        cout << "\t\t Sign In successful!\n\n";
        adminMenu();
    }
}
void admin_reg()
{
    string username, pass;
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Admin Registration \n\n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "\t Enter the username: ";
    cin >> username;
    cout << "\t Enter the password: ";
    cin >> pass;

    ifstream admin1("admin.txt");
    if (!admin1)
    {
        cout << "Error: admin.txt not found!" << endl;
        return;
    }
    string uA, pA;
    bool existU = false, existP = false;

    while (admin1 >> uA >> pA)
    {
        if (uA == username)
            existU = true;
        if (pA == pass)
            existP = true;
    }
    admin1.close();

    if (existU && existP)
    {
        system("cls");
        cout << "\t\t Both username and password are already taken. Please choose others!\n\n";
        admin_reg();
    }
    else if (existU)
    {
        system("cls");
        cout << "\t\t The username is already taken. Please choose another!\n\n";
        admin_reg();
    }
    else if (existP)
    {
        system("cls");
        cout << "\t\t The password is already taken. Please choose another!\n\n";
        admin_reg();
    }
    else
    {
        ofstream admin2("admin.txt", ios::app);
        if (!admin2)
        {
            cout << "Error: admin.txt not found!" << endl;
            return;
        }
        admin2 << username << " " << pass << endl;
        admin2.close();
        system("cls");
        cout << "\t\t Admin registration successful!\n\n";
        admin_signin();
    }
}
void admin_forget()
{
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Admin Forget Password \n\n";
    cout << "=====================================================================================================================================================\n\n";
    string forgetV, uA, pA;
    cout << "\t Enter the username of your account: ";
    cin.ignore();
    getline(cin, forgetV);
    ifstream forgetFile("admin.txt");
    if (!forgetFile)
    {
        cout << "Error: admin.txt not found!" << endl;
        return;
    }
    int count = 0;
    while (forgetFile >> uA >> pA)
    {
        if (uA == forgetV)
        {
            count = 1;
            break;
        }
    }
    forgetFile.close();
    if (count == 1)
    {
        system("cls");
        cout << "\n\n\t\t Your account is found! \n\n";
        cout << "Your Password is: " << pA << endl;
        cout << endl;
        admin_signin();
    }
    else
    {
        system("cls");
        cout << "\n\n\t\t Your account is not found! \n";
        admin();
    }
}
void adminMenu()
{
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Admin Menu \n\n";
    cout << "=====================================================================================================================================================\n\n";
    int n5;
    cout << "\t | \t Press 1 for manage Passengers                  |" << endl;
    cout << "\t | \t Press 2 for manage flights                     |" << endl;
    cout << "\t | \t Press 3 for generate passenger report          |" << endl;
    cout << "\t | \t Press 4 for generate flights report            |" << endl;
    cout << "\t | \t Press 5 for Exit                               |" << endl;
    cout << endl;
    cout << "Enter your option: ";
    cin >> n5;
    if (n5 == 1)
    {
        system("cls");
        managePassenger();
    }
    else if (n5 == 2)
    {
        system("cls");
        manageFlight();
    }
    else if (n5 == 3)
    {
        system("cls");
        reportPassenger();
    }
    else if (n5 == 4)
    {
        system("cls");
        reportFlight();
    }
    else if (n5 == 5)
    {
        system("cls");
        cout << "\n\n\t\t\t Thanks You";
    }
    else
    {
        system("cls");
        cout << "\t\t Please press the correct option!\n\n";
        adminMenu();
    }
}
void managePassenger()
{
    int n7;
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Passenger Management Menu           \n";
    cout << "=====================================================================================================================================================\n\n\n";
    cout << "[1] View All Passengers\n";
    cout << "[2] Search Passenger\n";
    cout << "[3] Update Passenger\n";
    cout << "[4] Add Passenger\n";
    cout << "[5] Remove Passenger\n";
    cout << "[6] Back to Admin Menu\n\n\n";
    cout << "Enter your choice: ";
    cin >> n7;

    if (n7 == 1)
    {
        system("cls");
        viewPassenger();
    }
    else if (n7 == 2)
    {
        system("cls");
        searchPassenger();
    }
    else if (n7 == 3)
    {
        system("cls");
        updatePassenger();
    }
    else if (n7 == 4)
    {
        system("cls");
        addPassenger();
    }
    else if (n7 == 5)
    {
        system("cls");
        removePassenger();
    }
    else if (n7 == 6)
    {
        system("cls");
        adminMenu();
    }
    else
    {
        system("cls");
        cout << "Invalid choice! Please try again.\n";
        managePassenger();
    }
}
void viewPassenger()
{
    loadPassenger();
    passengerS p;
    ifstream viw("passenger.txt");

    if (!viw)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }

    cout << "\n========================================================================================================================\n";
    cout << "                                         ALL REGISTERED PASSENGERS                                                      \n";
    cout << "========================================================================================================================\n";

    cout << "\t\t" << setw(6) << "ID" << setw(12) << "Username" << setw(16) << "Name" << setw(16) << "Phone" << setw(12) << "Spend" << setw(12) << "Balance" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------\n";

    while (viw >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
    {
        string fullName = p.firstName + " " + p.surName;
        cout << "\t\t" << setw(6) << p.id << setw(12) << p.userName << setw(20) << fullName << setw(16) << p.phone << setw(12) << p.totalSpend << setw(12) << p.leftAmount << endl;
    }

    viw.close();
    cout << "------------------------------------------------------------------------------------------------------------------------\n";

    cout << "\n\n";
    cout << " Press Enter to return to Passenger Management Menu...";
    cin.ignore();
    cin.get();
    system("cls");
    managePassenger();
}
void addPassenger()
{
    loadPassenger();
    cout << "=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Add The Passenger                   \n";
    cout << "=====================================================================================================================================================\n\n";
    passengerS p;
    int preId = 0;
    ifstream fun("passenger.txt");
    if (!fun)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }
    if (fun)
    {

        while (fun >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
        {
            if (p.id > preId)
                preId = p.id;
        }
        preId = preId + 1;
    }
    fun.close();
    cout << "\t Enter the username: ";
    cin >> p.userName;
    cout << "\t Enter the password: ";
    cin >> p.password;
    cout << "\t Enter the Name: ";
    cin >> p.firstName;
    cin >> p.surName;
    cout << "\t Enter Phone Number: ";
    cin >> p.phone;

    cout << "\t Enter the Starting Amount: ";
    cin >> p.leftAmount;
    p.totalSpend = 0.0;

    ofstream passenger1("passenger.txt", ios::app);
    if (!passenger1)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }
    p.id = preId;
    passenger1 << p.id << " " << p.userName << " " << p.password << " " << p.firstName << " " << p.surName << " " << p.phone << " " << p.totalSpend << " " << p.leftAmount << endl;
    passenger1.close();
    int o;
    do
    {
        o = 0;
        system("cls");
        cout << "\t\t Passenger added successful!\n\n";
        cout << "  [1] Add Another Passenger\n";
        cout << "  [2] Back to Passenger Management Menu\n";
        int choice;
        cout << " Enter your choice: ";
        cin >> choice;
        if (choice == 1)
        {
            o = 1;
            system("cls");
            addPassenger();
        }
        else if (choice == 2)
        {
            o = 1;
            system("cls");
            managePassenger();
        }
        else
        {
            o = 0;
            system("cls");
            cout << "Invalid choice! Please Try Again.\n";
            managePassenger();
        }
    } while (o == 0);
}
void removePassenger()
{
    loadPassenger();
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Remove Passenger Record                   \n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "Enter the ID of Passenger: ";
    int n8;
    cin >> n8;
    passengerS *p = new passengerS[totalPassenger];
    ifstream ser("passenger.txt");
    int index = 0;
    int t = -1;
    while (ser >> p[index].id >> p[index].userName >> p[index].password >> p[index].firstName >> p[index].surName >> p[index].phone >> p[index].totalSpend >> p[index].leftAmount)
    {
        if (p[index].id == n8)
        {
            t = index;
        }
        index++;
    }
    if (t == -1)
    {
        cout << "\nPassenger with ID " << n8 << " not found.\n";
        int o;
        do
        {
            o = 0;
            cout << "\t[1] Remove Another Passenger\n";
            cout << "\t[2] Back to Passenger Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o = 1;
                system("cls");
                removePassenger();
            }
            else if (n9 == 2)
            {
                o = 1;
                system("cls");
                managePassenger();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o == 0);
    }
    else
    {
        cout << "\nPassenger Found!\n";
        cout << "-------------------------------------------------------------\n";
        cout << "ID: " << p[t].id << endl;
        cout << "Username: " << p[t].userName << endl;
        cout << "Name: " << p[t].firstName << " " << p[t].surName << endl;
        cout << "Phone: " << p[t].phone << endl;
        cout << "Total Amount: " << p[t].totalSpend << endl;
        cout << "Left Amount: " << p[t].leftAmount << endl;
        cout << "-------------------------------------------------------------\n";
        int o1;
        do
        {
            o1 = 0;
            cout << "\t[1] Remove the Passenger\n";
            cout << "\t[2] Back to Passenger Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o1 = 1;
                ifstream pi("passenger.txt");
                ofstream pn("passengernew.txt");
                passengerS pp;
                while (pi >> pp.id >> pp.userName >> pp.password >> pp.firstName >> pp.surName >> pp.phone >> pp.totalSpend >> pp.leftAmount)
                {
                    if (n8 != pp.id)
                    {
                        pn << pp.id << " " << pp.userName << " " << pp.password << " " << pp.firstName << " " << pp.surName << " " << pp.phone << " " << pp.totalSpend << " " << pp.leftAmount << endl;
                    }
                }
                pi.close();
                pn.close();
                remove("passenger.txt");
                rename("passengernew.txt", "passenger.txt");
            }
            else if (n9 == 2)
            {
                o1 = 1;
                system("cls");
                managePassenger();
            }
            else
            {
                o1 = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o1 == 0);
    }
    delete[] p;
}
void searchPassenger()
{
    loadPassenger();
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Search The Passenger Record                   \n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "Enter the ID of Passenger: ";
    int n8;
    cin >> n8;
    passengerS *p = new passengerS[totalPassenger];
    ifstream ser("passenger.txt");
    int index = 0;
    bool found = false;
    while (ser >> p[index].id >> p[index].userName >> p[index].password >> p[index].firstName >> p[index].surName >> p[index].phone >> p[index].totalSpend >> p[index].leftAmount)
    {
        if (p[index].id == n8)
        {
            cout << "\nPassenger Found!\n";
            cout << "-------------------------------------------------------------\n";
            cout << "ID: " << p[index].id << endl;
            cout << "Username: " << p[index].userName << endl;
            cout << "First Name: " << p[index].firstName << endl;
            cout << "SurName: " << p[index].surName << endl;
            cout << "Phone: " << p[index].phone << endl;
            cout << "Total Amount: " << p[index].totalSpend << endl;
            cout << "Left Amount: " << p[index].leftAmount << endl;
            cout << "-------------------------------------------------------------\n";
            found = true;
            break;
        }
        index++;
    }
    if (found)
    {
        cout << "\n Press Enter to return to Passenger Management Menu...";
        cin.ignore();
    }
    if (!found)
    {
        cout << "\nPassenger with ID " << n8 << " not found.\n";
        int o;
        do
        {
            o = 0;
            cout << "\t[1] Search Another Passenger\n";
            cout << "\t[2] Back to Passenger Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o = 1;
                system("cls");
                searchPassenger();
            }
            else if (n9 == 2)
            {
                o = 1;
                system("cls");
                managePassenger();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o == 0);
    }
    delete[] p;
}
void updatePassenger()
{
    loadPassenger();
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Update The Passenger Record                   \n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "Enter the ID of Passenger: ";
    int n8;
    cin >> n8;
    passengerS *p = new passengerS[totalPassenger];
    ifstream ser("passenger.txt");
    int index = 0, t = -1;

    while (ser >> p[index].id >> p[index].userName >> p[index].password >> p[index].firstName >> p[index].surName >> p[index].phone >> p[index].totalSpend >> p[index].leftAmount)
    {
        if (p[index].id == n8)
        {

            t = index;
            cout << "\nPassenger Found!\n";
            cout << "-------------------------------------------------------------\n";
            cout << "ID: " << p[t].id << endl;
            cout << "Username: " << p[t].userName << endl;
            cout << "Name: " << p[t].firstName << " " << p[t].surName << endl;
            cout << "Phone: " << p[t].phone << endl;
            cout << "Total Amount: " << p[t].totalSpend << endl;
            cout << "Left Amount: " << p[t].leftAmount << endl;
            cout << "-------------------------------------------------------------\n";
        }
        index++;
    }

    if (t == -1)
    {
        cout << "\nPassenger with ID " << n8 << " not found.\n";
        int o;
        do
        {
            o = 0;
            cout << "\t[1] Update Another Passenger\n";
            cout << "\t[2] Back to Passenger Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o = 1;
                system("cls");
                updatePassenger();
            }
            else if (n9 == 2)
            {
                o = 1;
                system("cls");
                managePassenger();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o == 0);
    }
    if (t != -1)
    {
        int check;
        do
        {
            check = 0;
            cout << "\nChoose field to update:\n";
            cout << "\t[1] Name\n";
            cout << "\t[2] Phone\n";
            cout << "Enter choice: ";
            int n9;
            cin >> n9;
            if (n9 == 1)
            {
                cout << "Enter new Name: ";
                cin >> p[t].firstName >> p[t].surName;
            }
            else if (n9 == 2)
            {
                cout << "Enter new phone no: ";
                cin >> p[t].phone;
            }

            else
            {
                check = 1;
            }

        } while (check == 1);

        ofstream up("passenger.txt", ios::trunc);
        for (int k = 0; k < index; k++)
        {
            up << p[k].id << " " << p[k].userName << " " << p[k].password << " " << p[k].firstName << " " << p[k].surName << " " << p[k].phone << " " << p[k].totalSpend << " " << p[k].leftAmount << endl;
        }
        cout << "\n\t\t Passeenger Data is Updated Successfully";
        int o1;
        do
        {
            o1 = 0;
            cout << "\n\t[1] Update Another Passenger\n";
            cout << "\t[2] Back to Passenger Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o1 = 1;
                system("cls");
                updatePassenger();
            }
            else if (n9 == 2)
            {
                o1 = 1;
                system("cls");
                managePassenger();
            }
            else
            {
                o1 = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o1 == 0);
    }
    delete[] p;
}
void manageFlight()
{
    loadFlight();
    cout << "=====================================================================================================================================================\n\n";
    cout << "\t\t\t\t\t\t Flights Managment                                               \n";
    cout << "=====================================================================================================================================================\n";
    int n1;
    cout << "\t[1] Add Flights\n";
    cout << "\t[2] Update Flights\n";
    cout << "\t[3] Remove Flights\n";
    cout << "\t[4] Search Flights\n";
    cout << "\t[5] View all Flights\n";
    cout << "\t[6] Main Menu\n\n";

    cout << "Enter your option: ";
    cin >> n1;
    if (n1 == 1)
    {
        system("cls");
        addFlight();
    }
    else if (n1 == 2)
    {
        system("cls");
        updateFlight();
    }
    else if (n1 == 3)
    {
        system("cls");
        removeFlight();
    }
    else if (n1 == 4)
    {
        system("cls");
        searchFlight();
    }
    else if (n1 == 5)
    {
        system("cls");
        viewFlight();
        cout << "\n Enter to move to Admin Menu...";
        cin.ignore();
        cin.get();
        adminMenu();
    }
    else if (n1 == 6)
    {
        system("cls");
        main();
    }
    else
    {
        system("cls");
        cout << "\n\t>>> Please press the correct option! <<<\n\n";
        manageFlight();
    }
}
void searchFlight()
{
    loadFlight();
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Search The Flight Record                   \n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "Enter the Flight No: ";
    string flightNo;
    cin >> flightNo;
    flight *f = new flight[totalFlight];
    ifstream ser("flight.txt");
    int index = 0;
    bool found = false;
    while (ser >> f[index].flightNo >> f[index].home >> f[index].goal >> f[index].depDate >> f[index].depMonth >> f[index].depYear >> f[index].depHour >> f[index].depMint >> f[index].arrDate >> f[index].arrMonth >> f[index].arrYear >> f[index].arrHour >> f[index].arrMint >> f[index].economy >> f[index].business >> f[index].firstClass >> f[index].economyFare >> f[index].businessFare >> f[index].FirstClassFare)
    {
        if (f[index].flightNo == flightNo)
        {
            cout << "\nFlight Found!\n";
            cout << "-------------------------------------------------------------\n";
            cout << "Flight No: " << f[index].flightNo << endl;
            cout << "Origin: " << f[index].home << endl;
            cout << "Destination: " << f[index].goal << endl;
            cout << "Departure Date: " << f[index].depDate << "/" << f[index].depMonth << "/" << f[index].depYear << " Time: " << f[index].depHour << ":" << f[index].depMint << endl;
            cout << "Arrival Date: " << f[index].arrDate << "/" << f[index].arrMonth << "/" << f[index].arrYear << " Time: " << f[index].arrHour << ":" << f[index].arrMint << endl;
            cout << "Economy Seats: " << f[index].economy << " Fare: " << f[index].economyFare << endl;
            cout << "Business Seats: " << f[index].business << " Fare: " << f[index].businessFare << endl;
            cout << "First Class Seats: " << f[index].firstClass << " Fare: " << f[index].FirstClassFare << endl;
            cout << "-------------------------------------------------------------\n";
            found = true;
            break;
        }
        index++;
    }
    if (found)
    {
        cout << "\n Press Enter to return to Flight Management Menu...";
        cin.ignore();
        cin.get();
        cin.get();
        manageFlight();
    }
    if (!found)
    {
        cout << "\nFlight with Flight No " << flightNo << " not found.\n";
        int o;
        do
        {
            o = 0;
            cout << "\t[1] Search Another Flight\n";
            cout << "\t[2] Back to Flight Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o = 1;
                system("cls");
                searchFlight();
            }
            else if (n9 == 2)
            {
                o = 1;
                system("cls");
                manageFlight();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o == 0);
    }
    delete[] f;
}
void addFlight()
{
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Add the Flights \n\n";
    cout << "=====================================================================================================================================================\n\n";
    flight f;
    ofstream fun("flight.txt", ios::app);
    cout << "Enter the flight No: ";
    getline(cin, f.flightNo);
    cout << "Enter the Origin: ";
    getline(cin, f.home);
    cout << "Enter the Destination: ";
    getline(cin, f.goal);
    cout << "Enter the Departure Date (dd mm yyyy): ";
    cin >> f.depDate >> f.depMonth >> f.depYear;
    cout << "Enter the Departure Time (hh mm): ";
    cin >> f.depHour >> f.depMint;
    cout << "Enter the Arrival Date (dd mm yyyy): ";
    cin >> f.arrDate >> f.arrMonth >> f.arrYear;
    cout << "Enter the Arrival Time (hh mm): ";
    cin >> f.arrHour >> f.arrMint;
    cout << "Enter the Total Economy Class Seats: ";
    cin >> f.economy;
    cout << "Enter the Total Business Class Seats: ";
    cin >> f.business;
    cout << "Enter the Total First Class Seats: ";
    cin >> f.firstClass;
    cout << "Enter the Economy Class Fare: ";
    cin >> f.economyFare;
    cout << "Enter the Business Class Fare: ";
    cin >> f.businessFare;
    cout << "Enter the First Class Fare: ";
    cin >> f.FirstClassFare;
    cout << "\t ----------------------------------------------------------------------\n\n";

    fun << f.flightNo << " " << f.home << " " << f.goal << " " << f.depDate << " " << f.depMonth << " " << f.depYear << " " << f.depHour << " " << f.depMint << " " << f.arrDate << " " << f.arrMonth << " " << f.arrYear << " " << f.arrHour << " " << f.arrMint << " " << f.economy << " " << f.business << " " << f.firstClass << " " << f.economyFare << " " << f.businessFare << " " << f.FirstClassFare << endl;
    fun.close();

    int o;
    do
    {
        o = 0;
        system("cls");
        cout << "\t\t Flight added successful!\n\n";
        cout << "  [1] Add Another Flight\n";
        cout << "  [2] Back to Flight Management Menu\n";
        int choice;
        cout << " Enter your choice: ";
        cin >> choice;
        if (choice == 1)
        {
            o = 1;
            system("cls");
            addFlight();
        }
        else if (choice == 2)
        {
            o = 1;
            system("cls");
            manageFlight();
        }
        else
        {
            o = 0;
            system("cls");
            cout << "Invalid choice! Please Try Again.\n";
            manageFlight();
        }
    } while (o == 0);

    loadFlight();
}
void updateFlight()
{
    loadFlight();
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Update The Flight Record                   \n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "Enter the Flight No: ";
    string flightNo;
    cin >> flightNo;
    flight *f = new flight[totalFlight];
    ifstream ser("flight.txt");
    int index = 0;
    int t = -1;
    while (ser >> f[index].flightNo >> f[index].home >> f[index].goal >> f[index].depDate >> f[index].depMonth >> f[index].depYear >> f[index].depHour >> f[index].depMint >> f[index].arrDate >> f[index].arrMonth >> f[index].arrYear >> f[index].arrHour >> f[index].arrMint >> f[index].economy >> f[index].business >> f[index].firstClass >> f[index].economyFare >> f[index].businessFare >> f[index].FirstClassFare)
    {
        if (f[index].flightNo == flightNo)
        {
            t = index;
        }
        index++;
    }
    if (t == -1)
    {
        cout << "\nFlight with Flight No " << flightNo << " not found.\n";
        int o;
        do
        {
            o = 0;
            cout << "\t[1] Update Another Flight\n";
            cout << "\t[2] Back to Flight Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o = 1;
                system("cls");
                updateFlight();
            }
            else if (n9 == 2)
            {
                o = 1;
                system("cls");
                manageFlight();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o == 0);
    }
    else
    {
        cout << "\nFlight Found!\n";
        cout << "-------------------------------------------------------------\n";
        cout << "Flight No: " << f[t].flightNo << endl;
        cout << "Origin: " << f[t].home << endl;
        cout << "Destination: " << f[t].goal << endl;
        cout << "Departure Date: " << f[t].depDate << "/" << f[t].depMonth << "/" << f[t].depYear << " Time: " << f[t].depHour << ":" << f[t].depMint << endl;
        cout << "Arrival Date: " << f[t].arrDate << "/" << f[t].arrMonth << "/" << f[t].arrYear << " Time: " << f[t].arrHour << ":" << f[t].arrMint << endl;
        cout << "-------------------------------------------------------------\n";
        cout << "\nEnter new details for this flight:\n";
        cout << "From: ";
        cin.ignore();
        getline(cin, f[t].home);
        cout << "To: ";
        getline(cin, f[t].goal);
        cout << "Departure Date (dd mm yyyy): ";
        cin >> f[t].depDate >> f[t].depMonth >> f[t].depYear;
        cout << "Departure Time (hh mm): ";
        cin >> f[t].depHour >> f[t].depMint;
        cout << "Arrival Date (dd mm yyyy): ";
        cin >> f[t].arrDate >> f[t].arrMonth >> f[t].arrYear;
        cout << "Arrival Time (hh mm): ";
        cin >> f[t].arrHour >> f[t].arrMint;
        cout << "Seats (Economy Business First): ";
        cin >> f[t].economy >> f[t].business >> f[t].firstClass;
        cout << "Fares (Economy Business First): ";
        cin >> f[t].economyFare >> f[t].businessFare >> f[t].FirstClassFare;
        cout << "\nFlight updated successfully!\n";
        ofstream up("flight.txt");
        for (int k = 0; k < totalFlight; k++)
        {
            up << f[k].flightNo << " " << f[k].home << " " << f[k].goal << " " << f[k].depDate << " " << f[k].depMonth << " " << f[k].depYear << " " << f[k].depHour << " " << f[k].depMint << " " << f[k].arrDate << " " << f[k].arrMonth << " " << f[k].arrYear << " " << f[k].arrHour << " " << f[k].arrMint << " " << f[k].economy << " " << f[k].business << " " << f[k].firstClass << " " << f[k].economyFare << " " << f[k].businessFare << " " << f[k].FirstClassFare << endl;
        }
        up.close();
        int o;
        do
        {
            o = 0;
            system("cls");
            cout << "\t\t Flight updated successful!\n\n";
            cout << "  [1] Update Another Flight\n";
            cout << "  [2] Back to Flight Management Menu\n";
            int choice;
            cout << " Enter your choice: ";
            cin >> choice;
            if (choice == 1)
            {
                o = 1;
                system("cls");
                updateFlight();
            }
            else if (choice == 2)
            {
                o = 1;
                system("cls");
                manageFlight();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }
        } while (o == 0);
    }
    delete[] f;
}
void removeFlight()
{
    loadFlight();
    cout << "\n=====================================================================================================================================================\n";
    cout << "\t\t\t\t\t\t Remove The Flight Record                   \n";
    cout << "=====================================================================================================================================================\n\n";
    cout << "Enter the Flight No (Without Space): ";
    string n;
    cin >> n;
    flight *f = new flight[totalFlight];
    ifstream ser("flight.txt");
    int index = 0;
    int t = -1;
    while (ser >> f[index].flightNo >> f[index].home >> f[index].goal >> f[index].depDate >> f[index].depMonth >> f[index].depYear >> f[index].depHour >> f[index].depMint >> f[index].arrDate >> f[index].arrMonth >> f[index].arrYear >> f[index].arrHour >> f[index].arrMint >> f[index].economy >> f[index].business >> f[index].firstClass >> f[index].economyFare >> f[index].businessFare >> f[index].FirstClassFare)
    {
        if (f[index].flightNo == n)
        {
            t = index;
        }
        index++;
    }
    if (t == -1)
    {
        cout << "\nFlight with Flight No " << n << " not found.\n";
        int o;
        do
        {
            o = 0;
            cout << "\t[1] Remove Another Flight\n";
            cout << "\t[2] Back to Flight Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o = 1;
                system("cls");
                removeFlight();
            }
            else if (n9 == 2)
            {
                o = 1;
                system("cls");
                manageFlight();
            }
            else
            {
                o = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o == 0);
    }
    else
    {
        cout << "\nFlight Found!\n";
        cout << "-------------------------------------------------------------\n";
        cout << "Flight No: " << f[t].flightNo << endl;
        cout << "Origin: " << f[t].home << endl;
        cout << "Destination: " << f[t].goal << endl;
        cout << "Departure Date: " << f[t].depDate << "/" << f[t].depMonth << "/" << f[t].depYear << " Time: " << f[t].depHour << ":" << f[t].depMint << endl;
        cout << "Arrival Date: " << f[t].arrDate << "/" << f[t].arrMonth << "/" << f[t].arrYear << " Time: " << f[t].arrHour << ":" << f[t].arrMint << endl;
        cout << "-------------------------------------------------------------\n";
        ifstream fin("flight.txt");
        ofstream fn("flightnew.txt");
        flight ff;
        while (fin >> ff.flightNo >> ff.home >> ff.goal >> ff.depDate >> ff.depMonth >> ff.depYear >> ff.depHour >> ff.depMint >> ff.arrDate >> ff.arrMonth >> ff.arrYear >> ff.arrHour >> ff.arrMint >> ff.economy >> ff.business >> ff.firstClass >> ff.economyFare >> ff.businessFare >> ff.FirstClassFare)
        {
            if (ff.flightNo != n)
            {
                fn << ff.flightNo << " " << ff.home << " " << ff.goal << " " << ff.depDate << " " << ff.depMonth << " " << ff.depYear << " " << ff.depHour << " " << ff.depMint << " " << ff.arrDate << " " << ff.arrMonth << " " << ff.arrYear << " " << ff.arrHour << " " << ff.arrMint << " " << ff.economy << " " << ff.business << " " << ff.firstClass << " " << ff.economyFare << " " << ff.businessFare << " " << ff.FirstClassFare << endl;
            }
        }

        fn.close();
        cout << "\nFlight removed successfully!\n";
        fin.close();
        remove("flight.txt");
        rename("flightnew.txt", "flight.txt");
        int o1;
        do
        {
            o1 = 0;
            cout << "\t[1] Remove Another Flight\n";
            cout << "\t[2] Back to Flight Management Menu\n";
            int n9;
            cout << "Enter the choice:  ";
            cin >> n9;
            if (n9 == 1)
            {
                o1 = 1;
                system("cls");
                removeFlight();
            }
            else if (n9 == 2)
            {
                o1 = 1;
                system("cls");
                manageFlight();
            }
            else
            {
                o1 = 0;
                system("cls");
                cout << "Invalid choice! Please Try Again.\n";
            }

        } while (o1 == 0);
    }
    delete[] f;
}
void viewFlight()
{
    flight f;
    ifstream read("flight.txt");

    if (!read)
    {
        cout << "Error: flight.txt not found!" << endl;
        return;
    }

    cout << "\n==================================================================================================================================\n";
    cout << "                                              ALL AVAILABLE FLIGHTS                                                               \n";
    cout << "==================================================================================================================================\n";

    cout << left << setw(10) << "FlightNo"
         << setw(15) << "Origin"
         << setw(15) << "Dest."
         << setw(18) << "Departure"
         << setw(18) << "Arrival"
         << setw(6) << "Eco"
         << setw(6) << "Bus"
         << setw(6) << "1st"
         << setw(10) << "Eco($)"
         << setw(10) << "Bus($)"
         << "1st($)" << endl;
    cout << "----------------------------------------------------------------------------------------------------------------------------------\n";

    while (read >> f.flightNo >> f.home >> f.goal >> f.depDate >> f.depMonth >> f.depYear >> f.depHour >> f.depMint >> f.arrDate >> f.arrMonth >> f.arrYear >> f.arrHour >> f.arrMint >> f.economy >> f.business >> f.firstClass >> f.economyFare >> f.businessFare >> f.FirstClassFare)
    {

        cout << left << setw(10) << f.flightNo
             << setw(12) << f.home
             << setw(12) << f.goal;
        cout << f.depDate << "/" << f.depMonth << " " << f.depHour << ":";
        if (f.depMint < 10)
            cout << "0";
        cout << left << setw(13) << f.depMint;

        cout << f.arrDate << "/" << f.arrMonth << " " << f.arrHour << ":";
        if (f.arrMint < 10)
            cout << "0";
        cout << left << setw(13) << f.arrMint;

        cout << left << setw(6) << f.economy << setw(6) << f.business << setw(6) << f.firstClass << setw(10) << f.economyFare << setw(10) << f.businessFare << f.FirstClassFare << endl;
    }

    read.close();
    cout << "----------------------------------------------------------------------------------------------------------------------------------\n";
}
void reportPassenger()
{
    loadPassenger();
    passengerS p;
    ifstream rep("passenger.txt");

    if (!rep)
    {
        cout << "Error: passenger.txt not found!" << endl;
        return;
    }

    cout << "\n=====================================================================\n";
    cout << "                     PASSENGER REPORT (Summary)                      \n";
    cout << "=====================================================================\n";
    cout << left << setw(6) << "ID" << setw(12) << "Username" << setw(15) << "Name" << setw(12) << "Phone" << setw(12) << "Total Amount  " << setw(12) << "Left Amount" << endl;
    cout << "---------------------------------------------------------------------\n";

    while (rep >> p.id >> p.userName >> p.password >> p.firstName >> p.surName >> p.phone >> p.totalSpend >> p.leftAmount)
    {
        cout << left << setw(6) << p.id << setw(12) << p.userName << setw(15) << (p.firstName + " " + p.surName) << setw(12) << p.phone << setw(12) << p.totalSpend << setw(12) << p.leftAmount << endl;
    }

    rep.close();
    cout << "---------------------------------------------------------------------\n";
    cout << "\n Enter to move to Admin Menu...";
    cin.ignore();
    cin.get();
    adminMenu();
    return;
}
void reportFlight()
{
    loadFlight();
    flight f;
    ifstream repF("flight.txt");

    if (!repF)
    {
        cout << "Error: flight.txt not found!" << endl;
        return;
    }

    cout << "\n==========================================================================================================================================================\n";
    cout << "                                                         FLIGHT INVENTORY REPORT                                                                          \n";
    cout << "==========================================================================================================================================================\n";
    cout << left << setw(10) << "FlightNo" << setw(12) << "From" << setw(12) << "To" << setw(20) << "Departure" << setw(20) << "Arrival" << setw(10) << "Economy" << setw(10) << "Business" << setw(10) << "First" << setw(12) << "EcoFare" << setw(12) << "BusFare" << setw(12) << "FirstFare" << endl;
    cout << "----------------------------------------------------------------------------------------------------------------------------------------------------------\n";

    while (repF >> f.flightNo >> f.home >> f.goal >> f.depDate >> f.depMonth >> f.depYear >> f.depHour >> f.depMint >> f.arrDate >> f.arrMonth >> f.arrYear >> f.arrHour >> f.arrMint >> f.economy >> f.business >> f.firstClass >> f.economyFare >> f.businessFare >> f.FirstClassFare)
    {
        string depFull = to_string(f.depDate) + "/" + to_string(f.depMonth) + "/" + to_string(f.depYear) + " " + to_string(f.depHour) + ":" + to_string(f.depMint);
        string arrFull = to_string(f.arrDate) + "/" + to_string(f.arrMonth) + "/" + to_string(f.arrYear) + " " + to_string(f.arrHour) + ":" + to_string(f.arrMint);

        cout << left << setw(10) << f.flightNo 
             << setw(12) << f.home 
             << setw(12) << f.goal 
             << setw(20) << depFull 
             << setw(20) << arrFull 
             << setw(10) << f.economy 
             << setw(10) << f.business 
             << setw(10) << f.firstClass 
             << setw(12) << f.economyFare 
             << setw(12) << f.businessFare 
             << setw(12) << f.FirstClassFare << endl;
    }

    repF.close();
    cout << "----------------------------------------------------------------------------------------------------------------------------------------------------------\n";
    cout << "\n Enter to move to Admin Menu...";
    cin.ignore();
    cin.get();
    adminMenu();
    return;
}

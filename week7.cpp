#include <cmath>
#include <iostream>
#include <iomanip>
using namespace std;

// BANKING SYSTEM
// void deposit(double &balance, double cash) {
//     if (cash>0) {
//         balance += cash;
//         cout << "Successfully deposited!" << endl;
//     }
//     else {
//         cout << "Balance can't be deposited!" << endl;
//     }
// }
//
// void withdraw(double &balance, double cash) {
//     if (cash>0) {
//         balance -= cash;
//         cout << "Successfully withdrawn!" << endl;
//     }
//     else {
//         cout << "Balance can't be withdrawn!" << endl;
//     }
// }
//
// void check(double &balance) {
//     cout << "Your balance: $" << balance << endl;
// }
//
// int main() {
//     double balance = 500.00;
//     double cash;
//     int action;
//     cout << "Please choose your action number: " << endl;
//     cout << "1. deposit" << endl;
//     cout << "2. withdraw" << endl;
//     cout << "3. check" << endl;
//     cout << "4. exit" << endl;
//     cin >> action;
//     while (action!=4) {
//         switch (action) {
//             case 1:
//                 cout << "Enter your cash!" <<endl;
//                 cin >> cash;
//                 deposit(balance, cash);
//                 break;
//             case 2:
//                 cout << "How much you want to withdraw?" <<endl;
//                 cin >> cash;
//                 withdraw(balance, cash);
//                 break;
//             case 3:
//                 check(balance);
//                 break;
//             case 4:
//                 exit(0);
//             default: action=4;
//         }
//         cout << "Please choose your action number: " << endl;
//         cout << "1. deposit" << endl;
//         cout << "2. withdraw" << endl;
//         cout << "3. check" << endl;
//         cout << "4. exit" << endl;
//         cin >> action;
//     }
// }



// Movie Ticket Booking System
// void totally(double &total, double &price, int number) {
//     if (number > 0) {
//         total = total + price*number;
//         cout << "Total cost is $" << total << endl;
//     }
//     else {
//         cout << "You didn't enter number of tickets!" << total << endl;
//     }
// }
//
// int main() {
//     double price;
//     int number;
//     double total;
//     char option;
//     cout << "Please choose your movie: " << endl;
//     cout << "Movie A: $8" << endl;
//     cout << "Movie B: &10" << endl;
//     cout << "Movie C: &12" << endl;
//     cin >> option;
//     while (option != 'e' && option != 'E') {
//         switch (option) {
//             case 'A':
//                 price = 8;
//                 cout << "Enter number of tickets: " <<endl;
//                 cin >> number;
//                 totally(total, price, number);
//                 break;
//             case 'B':
//                 price = 10;
//                 cout << "Enter number of tickets: " <<endl;
//                 cin >> number;
//                 totally(total, price, number);
//                 break;
//             case 'C':
//                 price = 12;
//                 cout << "Enter number of tickets: " <<endl;
//                 cin >> number;
//                 totally(total, price, number);
//                 break;
//             default: exit(0);
//         }
//         cout << "Please choose your movie: " << endl;
//         cout << "Movie A: $8" << endl;
//         cout << "Movie B: &10" << endl;
//         cout << "Movie C: &12" << endl;
//         cin >> option;
//     }
// }

// CAR PARKING FEE
void fee(double &total, double &hours) {
    if (hours<=2) {
        cout << "Parking is free" << endl;
    }
    else if (hours>=3 && hours<=5) {
        total = total + 2*(hours-2);
        cout << "Total cost: " << total << endl;
    }
    else if (hours>=6) {
        total = total + 5*(hours-5);
        cout << "Total cost: " << total << endl;
    }
    else {
        cout << "Error!" << endl;
    }
}
int main() {
    double total, hours, price;
    char option;
    cout << "Enter total hours: ";
    cin >> hours;
    while (option != 'n' && option != 'N') {
        if (hours<=2) {
            cout << "Parking is free" << endl;
        }
        else if (hours>=3) {
            fee(total, hours);
        }
        else {
            cout << "Error!" << endl;
        }
        cout << "Do you want more: y/n";
        cin >> option;
        if (option == 'y' || option == 'Y') {
            cout << "Enter total hours: ";
            cin >> hours;
        }
        option = option;
    }
}
#include <cmath>
#include <iostream>
#include <math.h>
using namespace std;


// Problem 12
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//
//     if (a+b+c == 180)
//         cout << "The triangle is valid" << endl;
//     else
//         cout << "The triangle is not valid" << endl;
//     return 0;
// }

// Problem 13
// int main() {
//     double a, b, c;
//     cin >> a >> b >> c;
//
//     if (b*b-4*a*c>=0) {
//         cout << "x1=" << (-b+sqrt(b*b-4*a*c))/(2*a)<<endl;
//         cout << "x2=" << (-b-sqrt(b*b-4*a*c))/(2*a)<<endl;
//     }
//     else {
//         cout << "This equation has not real root" <<endl;
//     }
//     return 0;
// }

// Problem 14
// int main() {
//     char charecter;
//     cout << "Enter a character: ";
//     cin >> charecter;
//
//     if (charecter >= 'a' && charecter <= 'z') {
//         cout << "Lover case alphabet" << endl;
//     } else if (charecter >= 'A' && charecter <= 'Z') {
//         cout << "Upper case alphabet" << endl;
//     } else {
//         cout << "It is not alphabet" << endl;
//     }
//     return 0;
// }

// Problem 15
// int main() {
//     float price1, weight1, price2, weight2;
//     cout<<"Enter weight and price of package 1: ";
//     cin>>weight1>>price1;
//     cout<<"Enter weight and price of package 2: ";
//     cin>>weight2>>price2;
//
//     if (price1/weight1 < price2/weight2) {
//         cout<<"Package 1 has a better price"<<endl;
//     }
//     else if (price1/weight1 > price2/weight2) {
//         cout<<"Package 2 has a better price"<<endl;
//     }
//     else if (price1/weight1 == price2/weight2) {
//         cout<<"Both packages has same price"<<endl;
//     }
//     else {
//         cout<<"Error"<<endl;
//     }
//     return 0;
//
// }

// Problem 16
// int main() {
//     int number;
//     cout << "Enter a three-digit integer: ";
//     cin >> number;
//
//     if (number/100==number%10) {
//         cout << number << " is a palindrome";
//     }
//     else {
//         cout << number << " is not a palindrome";
//     }
//     return 0;
// }

// Problem 17
// int main() {
//     char language;
//     cin >> language;
//
//     switch (language) {
//         case 'u':
//             cout<<"Uzbek";
//             break;
//         case 'e':
//             cout<<"English";
//             break;
//         case 'r':
//             cout<<"Russian";
//             break;
//         case 'g':
//             cout<<"German";
//             break;
//     }
//     return 0;
// }

// Problem 18
// int main() {
//     double x, y;
//     cin >> x >> y;
//
//     double distance = sqrt(pow(x, 2) + pow(y, 2));
//
//     if (distance <= 10)
//         cout << "Point (" << x << ", " << y << ") is inside the circle." << endl;
//     else
//         cout << "Point (" << x << ", " << y << ") is outside the circle." << endl;
//
//     return 0;
// }

// Problem NO NUMBER
// int main() {
//     double gpa;
//     cout << "Enter GPA: ";
//     cin >> gpa;
//
//     int gpaInt = (int)(gpa * 10);
//
//     switch (gpaInt/5) {
//         case 8:
//             cout << "You got 80% scholarship" << endl;
//             break;
//
//         case 7:
//             cout << "You got 60% scholarship" << endl;
//             break;
//
//         case 6:
//             cout << "You got 50% scholarship" << endl;
//             break;
//
//         default:
//             cout << "No scholarship" << endl;
//     }
// }

// Problem 19
int main() {
    int today, elipseddays;
    cout << "Enter today's day: "<<endl;
    cin >> today;
    cout << "Enter the number of days elipsed since today: "<<endl;
    cin >> elipseddays;


}
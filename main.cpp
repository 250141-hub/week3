#include <iostream>
using namespace std;

// Problem 1
// int main() {
//     int intNumber=20;
//     float floatNumber=3.14;
//     double doubleNumber=42.0;
//     bool boolean=true;
// char charName='A';
//
// cout<<"Value of integer is "<<intNumber<<". Size of it is "<<sizeof(intNumber)<<endl;
// cout<<"Value of float is "<<floatNumber<<". Size of it is "<<sizeof(floatNumber)<<endl;
// cout<<"Value of double is is "<<doubleNumber<<". Size of it is "<<sizeof(doubleNumber)<<endl;
// cout <<"Value of boolean is "<<boolean<<". Size of it is "<<sizeof(boolean)<<endl;
// cout<<"Value of char is is "<<charName<<". Size of it is "<<sizeof(charName)<<endl;
// return 0;
// }


/*Problem 2*/
// int main() {
//     string name="Saidanasxon";
//     int id = 250141;
//     string song = "Die with a Smile";
//     string film="Titanic";
//
//     cout<<"Name: "<<name<<endl;
//     cout<<"ID: "<<id<<endl;
//     cout<<"Song: "<<song<<endl;
//     cout<<"Film: "<<film<<endl;
//     return 0;
// }


/*Problem 3*/
// int main() {
//      string text="\"I'm standing\" on the edge of some crazy cliff.\n What I have to do, I have to catch everybody\\\n if they start to go over the cliff - I mean\\\n \\if they're running and they don't look\n where they’re going I have to come out\n from somewhere and\t catch them.";
//
//      cout<<text;
//      return 0;
// }


/*Problem 4*/
// int main() {
//     int a = 189;
//     char b = 'B';
//
//     float float_number1 = a / 3.0;
//     int decimal_value = (int)b;
//     float float_number2 = (a + b) / 5.0;
//     char charecter = b + (10 * a - 1);
//
//     cout << float_number1 << " " << decimal_value << " " << float_number2 << " " << charecter << endl;
//
//     return 0;
// }

/*Problem 5*/
// int main() {
//     int a = 12;
//     int b = 38;
//
//     int sum = a + b;
//     int product = a * b;
//
//     cout << "Sum=" << sum << endl;
//     cout << "Product=" << product << endl;
//
//     return 0;
// }


/*Problem 6*/
// int main() {
//     int a, b;
//     cin >> a >> b;
//
//     int sum = a + b;
//     cout << "Sum: " << a << " + " << b << " = " << sum << endl;
//
//     return 0;
// }

/*Problem 7*/
// int main() {
//     double x, y;
//     cin >> x >> y;
//
//     double t = (3 * (x * x + 3)) / (y / 4.0 + 3);
//     cout << "t=" << t << endl;
//
//     return 0;
// }


/*Problem 8*/
// int main() {
//     double d;
//     cin >> d;
//
//     double area = 3.14159 * d * d;
//     cout << "Area: " << area << endl;
//
//     return 0;
// }

/*Problem 9*/
// int main() {
//     double v0, v1, t;
//     cin >> v0 >> v1 >> t;
//
//     double a = (v1 - v0) / t;
//     cout << a << endl;
//
//     return 0;
// }


/*Problem 10*/
int main() {
    double distance, mpg, price;
    cin >> distance >> mpg >> price;

    double cost = (distance / mpg) * price;
    cout << "The cost of driving is $" << cost << endl;

    return 0;
}
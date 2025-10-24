#include <iostream>
using namespace std;


// Problem1
// int power(int x, int y) {
//     if (y == 0)
//         return 1;
//     return x * power(x, y - 1);
// }
//
// int main() {
//     int base, exponent;
//     cout << "Enter x: ";
//     cin >> base;
//     cout << "Enter y: ";
//     cin >> exponent;
//     cout << power(base, exponent) << endl;
//     return 0;
// }

// Problem2
// int reverseNumber(int n, int r = 0) {
//     if (n == 0)
//         return r;
//     return reverseNumber(n / 10, r * 10 + n % 10);
// }

// int main() {
//     int num;
//     cin >> num;
//
//     cout << reverseNumber(num) << endl;
//     return 0;
// }

// Problem3
// int main() {
//     int num;
//     cin >> num;
//     if (num==reverseNumber(num)) {
//         cout << "true";
//     }
//     else {
//         cout << "false";
//     }
//     return 0;
// }

// Problem4
// bool isPrimeHelper(int n, int i) {
//     if (i * i > n)
//         return true;
//     if (n % i == 0)
//         return false;
//
//     return isPrimeHelper(n, i + 1);
// }
//
// bool isPrime(int n) {
//     if (n <= 1)
//         return false;
//     return isPrimeHelper(n, 2);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     if (isPrime(num))
//         cout << "true" << endl;
//     else
//         cout << "false" << endl;
//
//     return 0;
// }

// Problem5
// int countEvenDigits(int n) {
//     if (n == 0)
//         return 0;
//
//     int lastDigit = n % 10;
//
//     if (lastDigit % 2 == 0)
//         return 1 + countEvenDigits(n / 10);
//     else
//         return countEvenDigits(n / 10);
// }
//
// int main() {
//     int num;
//     cin >> num;
//     num = abs(num);
//     cout<< countEvenDigits(num) << endl;
//
//     return 0;
// }

// Problem6
// int productOfDigits(int n) {
//     if (n == 0)
//         return 1;
//     return (n % 10) * productOfDigits(n / 10);
// }
// int main() {
//     int num;
//     cin >> num;
//     num = abs(num);
//     cout<< productOfDigits(num) << endl;
//
//     return 0;
// }

// // Problem7
// bool powertwo(int n) {
//     if (n == 1)
//         return true;
//     if (n == 0 || n % 2 != 0)
//         return false;
//
//     return powertwo(n / 2);
// }
//
// int main() {
//     int num;
//     cin >> num;
//     if (powertwo(num))
//         cout << "true" << endl;
//     else
//         cout << "false" << endl;
//
//     return 0;
// }

// Problem8
// bool isIncreasing(int n) {
//     if (n < 10)
//         return true;
//     int last = n % 10;
//     int secondLast = (n / 10) % 10;
//     if (last <= secondLast)
//         return false;
//     return isIncreasing(n / 10);
// }
//
// int main() {
//     int num;
//     cin >> num;
//     num = abs(num);
//     if (isIncreasing(num))
//         cout << "true" << endl;
//     else
//         cout << "false" << endl;
//
//     return 0;
// }

// Problem9
// int countzero(int n) {
//         if (n == 0)
//             return 0;
//
//         int lastDigit = n % 10;
//
//         if (lastDigit == 0)
//             return 1 + countzero(n / 10);
//         else
//             return countzero(n / 10);
//     }
//
//     int main() {
//         int num;
//         cin >> num;
//         num = abs(num);
//         cout<< countzero(num) << endl;
//
//         return 0;
//     }

// Problem10
// int power(int x, int y) {
//     if (y == 0)
//         return 1;
//
//     if (y%2 == 0)
//         return power(x, y/2) * power(x, y/2);
//     else
//         return x * power(x, y - 1);
// }
//
// int main() {
//     int base, exponent;
//     cout << "Enter x: ";
//     cin >> base;
//     cout << "Enter y: ";
//     cin >> exponent;
//     cout << power(base, exponent) << endl;
//     return 0;
// }

// Problem11
int findsurvivor(int n, int k=0) {
    if (n==1)
        return 1;

    return (findsurvivor(n-1, k)+k-1)%n+1;
}

int main() {
    int people, order;
    cout << "n= " <<endl;
    cin >> people;
    cout << "k= " <<endl;
    cin >> order;
    cout<<findsurvivor(people, order)<<endl;
    return 0;
}
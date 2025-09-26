#include <iostream>
#include <windows.h>
using namespace std;

// Problem 11

// int main() {
//     int num;
//     int positiveCount = 0;
//     int negativeCount = 0;
//     int total = 0;
//     int count = 0;
//     cout << "Enter integers: ";
//
//     while (cin >> num) {
//         if (num == 0) {
//             break;
//         }
//
//         if (num > 0) {
//             positiveCount++;
//         } else if (num < 0) {
//             negativeCount++;
//         }
//
//         total += num;
//         count++;
//     }
//
//     double average = double(total) / count;
//
//     cout << "The number of positives is " << positiveCount << endl;
//     cout << "The number of negatives is " << negativeCount << endl;
//     cout << "The total is " << total << endl;
//     cout << "The average is " << average << endl;
//     return 0;
// }

// Problem 12
// int main() {
//     int num;
//     cin >> num;
//     for (int i = 1; i <= num; i++) {
//         for (int s = 1; s <= num; s++) {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// Problem 13
// int main() {
//     int num;
//     int count;
//     cin >> num;
//
//     for (int i = 1; i <= num; i++) {
//         for (int j = 1; j <= num; j++) {
//             if (i>=j) {
//                 cout << "*";
//             }
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// Problem 14
// int main() {
//     int num;
//     int count;
//     cin >> num;
//
//     for (int i = 1; i <= num; i++) {
//         for (int j = 1; j <= num; j++) {
//             if (i>=j) {
//                 cout << i;
//             }
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// Problem 15
// int main() {
//     int num;
//     float sum = 0;
//     cin>>num;
//     for (int i = 1; i <num; i++) {
//         cout<<"1/"<<i<<"+";
//         sum += 1.0 / i;
//     }
//     cout<<"1/"<<num;
//     cout<<endl;
//     cout<<"The sum is "<<sum<<endl;
//     return 0;
// }

// Problem 17
// int main() {
//     int number;
//     int sum = 0;
//     cin >> number;
//     while (number > 0) {
//         int digit = number % 10;
//         sum += digit;
//         number /= 10;
//     }
//     cout << sum;
//     return 0;
// }

// Problem 18
// int main() {
//     int binary;
//     cin >> binary;
//     int decimal = 0;
//     int base = 1;
//
//     // Method 1: Using mathematical approach
//     while (binary > 0) {
//         int lastDigit = binary % 10;
//         binary /= 10;
//
//         decimal += lastDigit * base;
//         base *= 2;
//     }
//
//     cout << "The decimal number is " << decimal << endl;
//
//     return 0;
// }

// Problem 19
// int main() {
//     int number;
//
//     cin >> number;
//
//
//     while (number % 2 == 0) {
//         cout << "2 ";
//         number /= 2;
//     }
//     for (int i = 3; i * i <= number; i += 2) {
//         while (number % i == 0) {
//             cout << i << " ";
//             number /= i;
//         }
//     }
//     if (number > 1) {
//         cout << number;
//     }
//     cout << endl;
//     return 0;
// }

// Problem21
// int main() {
//     int seconds;
//
//     cout << "Enter the number of seconds: ";
//     cin >> seconds;
//     cout<<endl;
//
//     if (seconds <= 0) {
//         cout << "Please enter a positive number of seconds." << endl;
//         return 1;
//     }
//
//     for (int i = seconds-1; i > 0; i--) {
//         if (i > 1) {
//             cout << i << " seconds remaining" << endl;
//         } else {
//             cout << i << " second remaining" << endl;
//         }
//         Sleep(1000);
//     }
//
//     cout << "Stopped" << endl;
//
//     return 0;
// }

// Problem 22
// #include <iomanip>
//
// int main() {
//     const double MILES_TO_KM = 1.609;
//
//     cout << "Miles to Kilometers Conversion Table" << endl;
//     cout << setw(10) << "Miles" << setw(15) << "Kilometers" << endl;
//
//     for (int miles = 1; miles <= 10; miles++) {
//         double kilometers = miles * MILES_TO_KM;
//         cout << setw(10) << miles << setw(15) << kilometers << endl;
//     }
//
//     return 0;
// }

// Problem 23
// int main() {
//     int n = 0;
//     int power = 1;
//
//     while (power * 2 < 30000) {
//         power *= 2;
//         n++;
//     }
//
//     cout << "The largest n such that 2^n < 30,000 is: " << n << endl;
//
//     return 0;
// }
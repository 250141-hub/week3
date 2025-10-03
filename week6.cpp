#include <cmath>
#include <iostream>
#include <iomanip>
using namespace std;

// Problem1
// int main() {
//     int a, b;
//     cin >> a >> b;
//     cout << a * b << endl;
//     return 0;
// }

// Problem2
// int main() {
//     int v1, v2, t;
//     cin >> v1 >> v2 >> t;
//     int a=(v2-v1)/t;
//     cout<<a<<endl;
//     return 0;
// }

// Problem3
// void fun() {
//     double r;
//     double pi = 3.141592653589793;
//     cin >> r;
//     double circumfer = 2 * pi * r;
//     double area = pi * (r * r);
//     cout <<"Area: " << area << endl;
//     cout <<"Circumference: " << circumfer << endl;
// }
// int main() {
//     fun();
//     return 0;
// }

// Problem4
// void fun() {
//     double a, b;
//     cin >> a >> b;
//     double pm = 2*(a + b);
//     double area=a*b;
//     cout <<"Area of rectangle: "<< area << endl;
//     cout <<"Perimeter of rectangle: "<< pm << endl;
// }
// int main() {
//     fun();
//     return 0;
// }

// Problem5
// int main() {
//    int a, b;
//    cin >> a >> b;
//    a = a + b;
//    b = a - b;
//    a = a - b;
//
//    cout << a << " " << b << endl;
//    return 0;
// }

// Problem6
// long long Factorial(int n = 1) {
//     long long result = 1;
//     for (int i = 1; i <= n; i++) {
//         result *= i;
//     }
//     return result;
// }
//
// int main() {
//     int num;
//     cin >> num;
//     cout<<Factorial(num);
//     return 0;
// }

// Problem7
// int gcd(int num1, int num2) {
//     while (num2 != 0) {
//         int temp = num2;
//         num2 = num1 % num2;
//         num1 = temp;
//     }
//     return num1;
// }
//
// int main() {
//     int a, b;
//     cin >> a >> b;
//
//     cout << "GCD: "<< gcd(a, b) << endl;
//
//     return 0;
// }

// Problem8
// int min(int a, int b, int c) {
//     if (a < b and a < c) {
//         return a;
//     }
//     else if (b < a and a < c) {
//         return b;
//     }
//     else {
//         return c;
//     }
// }
//
// int max(int a, int b, int c) {
//     if (a > b and a > c) {
//         return a;
//     }
//     else if (b > a and a > c) {
//         return b;
//     }
//     else {
//         return c;
//     }
// }
//
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     cout << "Min is: " << min(a, b, c)<< endl;
//     cout << "Max is: " << max(a, b, c) << endl;
// }

// Problem9
// int sum(int a, int b) {
//     return a + b;
// }
//
// int subtract(int a, int b) {
//     return a - b;
// }
//
// int product(int a, int b) {
//     return a * b;
// }
//
// double division(int a, int b) {
//     if (b == 0) {
//         cout << "Error: Division by zero!" << endl;
//         return 0;
//     }
//     return (double)a / b;
// }
//
// int main() {
//     int num1, num2;
//     char op;
//
//     cout << "Enter first number: ";
//     cin >> num1;
//     cout << "Enter second number: ";
//     cin >> num2;
//     cout << "Choose operation: ";
//     cin >> op;
//     switch (op) {
//         case '+':
//             cout << "Sum: " << sum(num1, num2) << endl;
//             break;
//         case '-':
//             cout << "Subtract: " << subtract(num1, num2) << endl;
//             break;
//         case '*':
//             cout << "Product: " << product(num1, num2) << endl;
//             break;
//         case '/':
//             cout << "Division: " << division(num1, num2) << endl;
//             break;
//     }
//
//     return 0;
// }

// Problem11
// void displayEven(int number) {
//     int rev = 0, count = 0;
//     int temp = number;
//     while (temp > 0) {
//         rev = rev * 10 + (temp % 10);
//         temp /= 10;
//         count++;
//     }
//     bool found = false;
//     while (rev > 0) {
//         int digit = rev % 10;
//         if (digit % 2 == 0) {
//             cout << digit << " ";
//             found = true;
//         }
//         rev /= 10;
//     }
//
//     if (!found) {
//         cout << "No even digits!";
//     }
//     cout << endl;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << "Even digits: ";
//     displayEven(n);
//     return 0;
// }

// Problem12
// int cubeOfDigits(int number) {
//     int sum = 0;
//     int temp = number;
//
//     while (temp > 0) {
//         int digit = temp % 10;
//         sum += digit * digit * digit;
//         temp /= 10;
//     }
//     return sum;
// }
//
// void isArmstrong(int sum, int number) {
//     if (sum == number) {
//         cout << number << " is an Armstrong number." << endl;
//     } else {
//         cout << number << " is NOT an Armstrong number." << endl;
//     }
// }
//
// int main() {
//     int num;
//     cin >> num;
//     int sum = cubeOfDigits(num);
//     isArmstrong(sum, num);
//
//     return 0;
// }

// Problem15
// void printASCII(char ch1, char ch2, int numberPerLine) {
//     int count = 0;
//
//     for (char ch = ch1; ch <= ch2; ch++) {
//         cout << setw(3) << ch << " = " << setw(3) << int(ch) << "   ";
//         count++;
//
//         if (count % numberPerLine == 0) {
//             cout << endl;
//         }
//     }
//     cout << endl;
// }
//
// int main() {
//     cout << "ASCII values from 'a' to 'm':" << endl;
//     printASCII('a', 'm', 6);
//
//     return 0;
// }

// Problem17
bool isPalindrome(int num) {
    int original = num, rev = 0;
    while (num > 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }
    return rev == original;
}

bool isEvenPalindrome(int num) {
    return (num % 2 == 0) && isPalindrome(num);
}

int main() {
    int count = 0, num = 0;

    cout << "First 50 Even Palindrome Numbers:\n" << endl;

    while (count < 50) {
        if (isEvenPalindrome(num)) {
            cout << setw(6) << num;
            count++;
            if (count % 5 == 0) cout << endl;
        }
        num++;
    }

    return 0;
}
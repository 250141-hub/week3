#include <iostream>
#include <iomanip>
#include <cmath>
#include <climits>
using namespace std;

// Problem9
// int main() {
//     int a=7, b=14, c=21;
//     int* ptrs[3] = {&a, &b, &c};
//     for (int i = 0; i < 3; i++) {
//         cout << *(ptrs[i]) << " ";
//     }
//
//     return 0;
// }

// Problem10
// int main() {
//     int arr[5] = {9, 3, 7, 1, 6};
//     int *ptr = arr;
//     int n = 5;
//
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (*(ptr + j) < *(ptr + i)) {
//                 int temp = *(ptr + i);
//                 *(ptr + i) = *(ptr + j);
//                 *(ptr + j) = temp;
//             }
//         }
//     }
//
//     for (int i = 0; i < n; i++) {
//         cout << *(ptr + i) << " ";
//     }
//
//     return 0;
// }

// Problem11
// int main() {
//     const char* suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char **ptr = suit;
//     for (int i = 0; i < 4; i++) {
//         cout << *(ptr + i) << " ";
//     }
//     return 0;
// }

// Problem12
// int main() {
//     const char* suit[3]={"Mon", "Tue", "Wed"};
//     const char** ptr=suit;
//
//     for (int i=0;i<3;i++) {
//         cout << *(*(ptr+i)+1) << " ";
//     }
//     return 0;
// }

// Problem13
// int main() {
//     int srand(0);
//     const char* suit[4]={"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char* face[13]={"Ace", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//
//     int deck[4][13] = {0};
//
//     for (int i = 0; i < 52; i++) {
//         cout << face[rand() % 13] << " of " << suit[rand()%4] << endl;
//     }
//     return 0;
// }

// Problem14
// int main() {
//     int srand(0);
//     const char* suit[4]={"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char* face[13]={"Ace", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//
//     int deck[4][13] = {0};
//
//     for (int i = 0; i < 4; i++) {
//         for (int j = 0; j < 13; j++) {
//             cout << face[rand()%13] << " of " << suit[rand()%4] << endl;
//         }
//     }
//     return 0;
// }

// Problem15
// void greet() {
//     cout << "Hello!" << endl;
// }
// void bye() {
//     cout << "Bye!" << endl;
// }
// int main() {
//     void (*fptr)();
//     fptr = greet;
//     fptr();
//
//     fptr = bye;
//     fptr();
//     return 0;
// }

// Problem16
// int add(int a, int b) {
//     return a+b;
// }
//
// int multiply(int a, int b) {
//     return a*b;
// }
//
// int main() {
//     int (*fptr)(int, int) = &add;
//     fptr = add;
//     cout << fptr(3, 4) << endl;
//
//     fptr = multiply;
//     cout << fptr(3, 4) << endl;
//
//     return 0;
// }

// Problem17
// int add(int a, int b) {
//     return a+b;
// }
//
// int multiply(int a, int b) {
//     return a*b;
// }
//
// void calculate(int (*op)(int, int), int x, int y) {
//     cout << op(x, y) << endl;
// }
//
// int main() {
//     calculate(add, 7, 13);
//     calculate(multiply, 4, 5);
//
//     return 0;
// }


// Problem18
// int add(int a, int b) {
//     return a+b;
// }
//
// int multiply(int a, int b) {
//     return a*b;
// }
// int main() {
//     int (*ops[])(int, int) = { add, multiply };
//
//     int choice, x, y;
//     cout << "Choose operation:\n";
//     cout << "1. Add\n2. Multiply\n";
//     cin >> choice;
//
//     cout << "Enter two numbers: ";
//     cin >> x >> y;
//
//     if (choice == 1 || choice == 2) {
//         int result = ops[choice - 1](x, y);
//         cout << "Output: " << result << endl;
//     } else {
//         cout << "Invalid choice!" << endl;
//     }
//
//     return 0;
// }
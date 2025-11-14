#include <iostream>
#include <iomanip>
#include <cmath>
#include <climits>
using namespace std;

// Problem1
// int findMax(int *arr, int size) {
//     int maxVal = *arr;
//     for (int i=1; i<size; i++) {
//         if (*(arr+i) > maxVal) {
//             maxVal = *(arr+i);
//         }
//     }
//     return maxVal;
// }
//
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     int size = sizeof(heights) / sizeof(heights[0]);
//     int maximum = findMax(heights, size);
//
//     cout << maximum << endl;
//     return 0;
// }

// Problem2
// int main() {
//     int a, b;
//     cout << "Enter value for a: ";
//     cin >> a;
//     cout << "Enter value for b: ";
//     cin >> b;
//
//     int *ptrA = &a;
//     int *ptrB = &b;
//
//     cout << "Value of a using pointer = " << *ptrA << endl;
//     cout << "Value of b using pointer = " << *ptrB << endl;
//
//     return 0;
// }

// Problem3
// int main() {
//     int n;
//     cout << "Enter number of data values: ";
//     cin >> n;
//
//     int arr[n];
//
//     cout << "Enter the values:" << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> *(arr + i);
//     }
//     int *ptrMax = arr;
//
//     for (int i = 1; i < n; i++) {
//         if (*(arr + i) > *ptrMax) {
//             ptrMax = arr + i;
//         }
//     }
//
//     cout << "Pointer pointing to max value: " << ptrMax << endl;
//     cout << "Max value: " << *ptrMax << endl;
//
//     return 0;
// }


// Problem4
// #define val 33.3;
// #define number 50;
// int a;
// int& fun(){
//     return a;
// }
// int foo(){
//     return a;
// }
// int main() {
//     int n1=9,n2=11, *ptr_1= nullptr, *ptr_2= nullptr, k=0;
//     double t;
//     ptr_1 = &n1;
//     // ptr_1=&n2;
//     // *ptr_2=&n2;
//     // ptr_2=&n1;
//     t=val;
//     // k=val;
//     // foo()=number;
//     fun()=number;
//     cout<< a <<" "<< *ptr_1+3 <<" "<< t-1 <<" "<< foo()/6 <<endl;
// }


// Problem5
// int main() {
//     int arr[10];
//
//     for (int i = 0; i < 10; i++) {
//         arr[i] = rand();
//     }
//
//     int *ptrA = arr;
//
//     for (int i = 0; i < 10; i++) {
//         cout << (ptrA + i)
//              << "  " << *(ptrA + i) << endl;
//     }
//
//     return 0;
// }


// Problem6
// int main() {
//     int message = 42;
//     int *ptr = &message;
//     cout << "Secret message: " << *ptr << endl;
//
//     return 0;
// }

// Problem7
// float average(int *arr, int size) {
//     int sum = 0;
//     for (int i = 0; i < size; i++) {
//         sum += *(arr + i);
//     }
//     return (float)sum / size;
// }
//
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     int size = sizeof(scores) / sizeof(scores[0]);
//     float avg = average(scores, size);
//
//     cout << "Average score: " << avg << endl;
//
//     return 0;
// }


// Problem8
// int main() {
//     int treasures[] = {10, 20, 30, 40, 50};
//     int *ptr = treasures;
//     ptr = ptr + 4;
//
//     cout << "Last treasure value: " << *ptr << endl;
//     return 0;
// }

// Problem9
// int main() {
//     int score = 75;
//     int *ptr = &score;
//     cout << "Original score: " << *ptr << endl;
//     *ptr += 10;
//     cout << "Updated score: " << *ptr << endl;
//
//     return 0;
// }


// Problem10
// int main() {
//     int n;
//     cout << "Enter number of data values: ";
//     cin >> n;
//
//     int arr[n];
//
//     cout << "Enter the values:" << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> *(arr + i);
//     }
//     int size = sizeof(arr) / sizeof(arr[0]);
//
//     int *start = arr;
//     int *end = arr + size - 1;
//
//     while (start < end) {
//         int temp = *start;
//         *start = *end;
//         *end = temp;
//         start++;
//         end--;
//     }
//
//     for (int *ptr = arr; ptr < arr + size; ptr++) {
//         cout << *ptr << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

// Problem11

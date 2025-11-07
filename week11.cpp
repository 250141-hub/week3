#include <iostream>
#include <vector>
using namespace std;

// Problem5
// int main() {
//     int n, x;
//     cin >> n >> x;
//
//     int matrix[100][100];
//
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < x; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     for (int j = 0; j < x; j++) {
//         int sum = 0;
//         for (int i = 0; i < n; i++) {
//             sum += matrix[i][j];
//         }
//         cout << sum << " ";
//     }
//     return 0;
// }

// Problem6
// int main() {
//     int n;
//     cin >> n;
//     int matrix[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         sum += matrix[i][i];
//     }
//     cout << sum << endl;
//     return 0;
// }

// Problem7
// int main() {
//     int rows, cols;
//     cin >> rows >> cols;
//     int matrix[rows][cols];
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     for (int j = 0; j < cols; j++) {
//         for (int i = 0; i < rows; i++) {
//             cout << matrix[i][j];
//             if (i < rows - 1) {
//                 cout << " ";
//             }
//         }
//         if (j < cols - 1) {
//             cout << endl;
//         }
//     }
//     return 0;
// }

// Problem8
// int main() {
//     int rows, cols;
//     cin >> rows >> cols;
//     int result[rows][cols];
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             cin >> result[i][j];
//         }
//     }
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             int temp;
//             cin >> temp;
//             result[i][j] += temp;
//         }
//     }
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             cout << result[i][j];
//             if (j < cols - 1) {
//                 cout << " ";
//             }
//         }
//         cout << endl;
//     }
//     return 0;
// }

// Problem9
// int main() {
//     int m, n, p;
//     cin >> m >> n;
//
//     int A[m][n];
//     for(int i = 0; i < m; i++)
//         for(int j = 0; j < n; j++)
//             cin >> A[i][j];
//
//     cin >> n >> p;
//
//     int B[n][p];
//     for(int i = 0; i < n; i++)
//         for(int j = 0; j < p; j++)
//             cin >> B[i][j];
//
//     for(int i = 0; i < m; i++) {
//         for(int j = 0; j < p; j++) {
//             int sum = 0;
//             for(int k = 0; k < n; k++) {
//                 sum += A[i][k] * B[k][j];
//             }
//             cout << sum << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// Problem10
// int main() {
//     int n;
//     cin >> n;
//
//     int mat[n][n];
//
//     for(int i = 0; i < n; i++)
//         for(int j = 0; j < n; j++)
//             cin >> mat[i][j];
//
//     int rotated[n][n];
//
//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++) {
//             rotated[j][n-1-i] = mat[i][j];
//         }
//     }
//
//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++) {
//             cout << rotated[i][j] << " ";
//         }
//         cout << endl;
//     }
//
//     return 0;
// }

// Problem15
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     int x;
//     cout << "Enter value to remove: ";
//     cin >> x;
//
//     for (int i = 0; i < v.size(); i++) {
//         if (v[i] != x)
//             cout << v[i] << " ";
//     }
//
//     return 0;
// }

// Problem16
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     for (int i = n - 1; i >= 0; i--) {
//         cout << v[i] << " ";
//     }
//
//     return 0;
// }

// Problem17
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     int x, k;
//     cin >> x >> k;
//     for (int i = 0; i < n; i++) {
//         if (i == k) cout << x << " ";
//         cout << v[i] << " ";
//     }
//     if (k == n) cout << x;
//
//     return 0;
// }

// Problem18
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     cout << v[0] << " ";
//     for (int i = 1; i < n; i++) {
//         if (v[i] != v[i - 1]) {
//             cout << v[i] << " ";
//         }
//     }
//
//     return 0;
// }


// Problem19
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     for (int i = 0; i < v.size() - 1; i++) {
//         for (int j = 0; j < v.size() - i - 1; j++) {
//             if (v[j] > v[j + 1]) {
//                 int temp = v[j];
//                 v[j] = v[j + 1];
//                 v[j + 1] = temp;
//             }
//         }
//     }
//
//     for (int i = 0; i < v.size(); i++) {
//         cout << v[i];
//         if (i < v.size() - 1) {
//             cout << " ";
//         }
//     }
//
//     return 0;
// }


// Problem20
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int largest = v[0];
    int second_largest = v[0];

    for (int i = 1; i < v.size(); i++) {
        if (v[i] > largest) {
            second_largest = largest;
            largest = v[i];
        }
        else if (v[i] > second_largest && v[i] != largest) {
            second_largest = v[i];
        }
    }

    cout << second_largest;
    return 0;
}
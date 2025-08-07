// #include <iostream>
// #include <vector>
// using namespace std;

// void matrix_rotation(const vector<vector<int>>& matrix) {
//     int n = matrix.size();
//     vector<vector<int>> ans(n, vector<int>(n));

//     // Perform the rotation
//     for(int i = 0; i < n; ++i) {
//         for(int j = 0; j < n; ++j) {
//             ans[j][n-1-i] = matrix[i][j];
//         }
//     }

//     // Print the result
//     cout << "Rotated Matrix:\n";
//     for(int i = 0; i < n; ++i) {
//         for(int j = 0; j < n; ++j) {
//             cout << ans[i][j] << " ";
//         }
//         cout << '\n';
//     }
// }

// int main() {
//     const vector<vector<int>> matrix = {
//         {1,2,3},
//         {4,5,6},
//         {7,8,9}
//     };
//     matrix_rotation(matrix);
// }




//optimal solution


//transpose the matrix 
//revere every row

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void matrix_rotation_90deg(vector<vector<int>> &matrix) {
    int n = matrix.size();
    // Transpose
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    // Reverse each row
    for(int i = 0; i < n; i++) {
        reverse(matrix[i].begin(), matrix[i].end());
    }
}

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    matrix_rotation_90deg(matrix);

    // Print rotated matrix
    for(const auto& row : matrix) {
        for(int val : row) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}


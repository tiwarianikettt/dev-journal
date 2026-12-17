/*Given an N * N 2D integer matrix, rotate the matrix by 90 degrees clockwise.
The rotation must be done in place, meaning the input 2D matrix must be modified directly.*/
#include <iostream>
using namespace std;

int main(){
    int n = 3;
    int matrix[3][3] = {{1, 2, 3},{4, 5, 6},{7, 8, 9}};

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            swap(matrix[i][j], matrix[j][i]);
        }
    }

    for(int i = 0; i < n; i++){
        int start = 0;
        int end = n - 1;

        while(start < end){
            swap(matrix[i][start], matrix[i][end]);
            start++;
            end--;
        }
    }

    cout << "Rotated matrix: " << endl;
    for(int i = 0;  i < n; i++){
        for(int j = 0; j < n; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
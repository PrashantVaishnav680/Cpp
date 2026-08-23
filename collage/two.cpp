// name : Prashant Vaishnav;
// enrolment no : 202303103510277
// Practical 2 
// Aim : Implementation of Array applications of Sparse Matrices.

#include <bits/stdc++.h>
using namespace std;

void sparseMat(int mat[100][100],int r,int c){
    cout << "\nSparse Matrix (Triplet Form):\n";
    cout << "Row  Col  Value\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mat[i][j] != 0) {
                cout << i << "    " << j << "    " << mat[i][j] << endl;
            }
        }
    }
}

int main() {
    int r,c;
    int mat[100][100];
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;
    cout << "Enter Matrix Elements : \n";
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> mat[i][j];
        }
    }
    sparseMat(mat,r,c) ;
    return 0;
}
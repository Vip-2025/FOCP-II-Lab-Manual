#include<iostream>
using namespace std;
/*Q34. A graphics rendering engine adds pixel intensity matrices. Implement a solution to store two
3×3 matrices and compute their sum.*/
int main(){
    int mat1[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int mat2[3][3]={{10,11,12},{13,14,15},{16,17,18}};

    cout<<"Sum of matrices:"<<endl;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            int sum = mat1[i][j] + mat2[i][j];
            cout << sum << " ";
        }
        cout << endl;
    }

    return 0;
}
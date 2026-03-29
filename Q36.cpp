#include<iostream>
using namespace std;
/*Q36. A machine learning model multiplies matrices for neural network layers. Implement a solution
to multiply two matrices of order m×n and p×q (if valid).*/
/*Input: two matrix,Process:mth element of m1 and nth element of m2 ,Output:*/
#include<iostream>
using namespace std;

int main(){
    int m, n, p, q;

    cout<<"Enter rows and columns of first matrix: ";
    cin>>m>>n;

    cout<<"Enter rows and columns of second matrix: ";
    cin>>p>>q;

    if(n != p){
        cout<<"Matrix multiplication not possible"<<endl;
        return 0;
    }

    int mat1[10][10], mat2[10][10], result[10][10];

    cout<<"Enter elements of first matrix:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mat1[i][j];
        }
    }
    cout<<"Enter elements of second matrix:"<<endl;
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>mat2[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            result[i][j] = 0;
        }
    }

    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            for(int k=0;k<n;k++){
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    cout<<"Resultant Matrix:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
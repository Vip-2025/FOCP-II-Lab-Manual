#include<iostream>
using namespace std;
/*Q35. A data analytics tool flips rows and columns for better visualization. Implement a solution to
store a 3×3 matrix and compute its transpose.*/
/*Input:3x3 matrix,Process:swap arr[i][j] to arr[j][i], Output: arr transpose.*/
int main(){
    int arr[3][3]={{1,2,3},
                   {4,5,6},
                   {7,8,9}};
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[j][i]<<" ";

        }
        cout<<endl;
    }
    
    return 0;
}
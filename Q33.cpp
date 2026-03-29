#include <iostream>
using namespace std;
/*Q33. A grading system stores marks of multiple students in arrays. Implement a solution to accept
marks in 5 subjects for 3 students, then display:
• marks in 2nd subject of 1st student, and
• marks in 5th subject of 3rd student.
*/
int main(){
    int arr[3][5];
    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            cout<<"Enter the marks of students "<<i+1<<" Subject: "<<j+1;
            cin>>arr[i][j];
        }
    }
    cout<<"Marks in 2nd subject of 1st student:"<<arr[0][1]<<endl;
    cout<<"Marks in 5th subject of 3rd student:"<<arr[2][4];
    return 0;

}

#include <iostream>
using namespace std;
/*Q31. A manufacturing QC system checks defect codes divisible by both 3 and 5.
Implement a solution to store 5 elements in an array and count how many numbers are divisible by 3 and 5.
*/
int main() {
    int arr[5] = {3, 9, 15, 4, 5};
    int count = 0;

    for(int i = 0; i < 5; i++){
        if(arr[i] % 3 == 0 && arr[i] % 5 == 0){
            count++;
        }
    }
    if(count > 0){
        cout<<"Count of numbers divisible by 3 and 5 = "<<count<<endl;
    }
    else{
        cout<<"No element divisible by 3 and 5."<<endl;
    }

    return 0;
}
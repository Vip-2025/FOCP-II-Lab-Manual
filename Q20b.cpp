#include<iostream>
using namespace std;
/*Q20. A board displays reverse seating layouts for events. Implement a solution to print:
5 4 3 2 1
5 4 3 2
5 4 3
5 4
5
*/
int main(){
    for(int i=1;i<=5;i++){
        for(int j=5;j>=i;j--){
            cout<<" "<<j;
        }
        cout<<endl;
    }
    return 0;
}
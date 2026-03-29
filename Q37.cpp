#include<iostream>
#include<string> 
using namespace std;
/*Q37. A registration system rejects usernames that contain spaces or special characters. Write a C++
program to validate whether a given string can be accepted as a username.*/
/*Input :username and special characters,process:comparing username with special characters using if else Output:username valid 
or invalid*/
int main(){
    string user;
    cout<<"Enter your username: ";
    cin>>user;

    bool valid = true;

    for(int i = 0; i < user.length(); i++){
        char ch = user[i];
        if(!( (ch >= 'A' && ch <= 'Z') || 
              (ch >= 'a' && ch <= 'z') || 
              (ch >= '0' && ch <= '9') )){
            valid = false;
            break;
        }
    }

    if(valid){
        cout<<"Valid Username"<<endl;
    }
    else{
        cout<<"Invalid Username"<<endl;
    }

    return 0;
}

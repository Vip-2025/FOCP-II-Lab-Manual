#include<iostream>
#include<string>
using namespace std;
/*Q40. A content-management system receives user-entered text that may contain inconsistent spacing, mixed
letter cases, and invalid characters.
For reliable storage and processing, the system must normalize and validate the input string.
Develop a C++ program that performs the following tasks on a given input string:
1. Remove leading, trailing, and extra spaces between words
2. Convert the string to sentence case (first character uppercase, remaining lowercase)
3. Count and display:
o Total number of words
o Total number of digits
o Total number of special characters
4. Validate that the final string contains only alphabets, digits, and spaces
Display appropriate messages based on the validation result.
*/
int main(){
    string str, temp = "";
    cout<<"Enter a string: ";
    getline(cin, str);

    int i = 0;

    while(i < str.length() && str[i] == ' ') {
        i++; 
    }

    for(; i < str.length(); i++){
        if(str[i] == ' ' && (temp.empty() || temp.back() == ' ')){
            continue; 
        }
        temp += str[i];
    }

    if(!temp.empty() && temp.back() == ' '){
        temp.pop_back();
    }

    if(temp.length() > 0){
        if(temp[0] >= 'a' && temp[0] <= 'z'){
            temp[0] = temp[0] - 32;
        }

        for(int i = 1; i < temp.length(); i++){
            if(temp[i] >= 'A' && temp[i] <= 'Z'){
                temp[i] = temp[i] + 32; 
            }
        }
    }

    int words = 0, digits = 0, special = 0;

    for(int i = 0; i < temp.length(); i++){
        if(temp[i] == ' '){
            words++;
        }
        else if(temp[i] >= '0' && temp[i] <= '9'){
            digits++;
        }
        else if(!((temp[i] >= 'A' && temp[i] <= 'Z') ||
                  (temp[i] >= 'a' && temp[i] <= 'z'))){
            special++;
        }
    }

    if(temp.length() > 0){
        words++; 
    }

    bool valid = true;
    for(int i = 0; i < temp.length(); i++){
        if(!((temp[i] >= 'A' && temp[i] <= 'Z') ||
             (temp[i] >= 'a' && temp[i] <= 'z') ||
             (temp[i] >= '0' && temp[i] <= '9') ||
             temp[i] == ' ')){
            valid = false;
            break;
        }
    }

    cout<<"\nNormalized String: "<<temp<<endl;
    cout<<"Word Count: "<<words<<endl;
    cout<<"Digits: "<<digits<<endl;
    cout<<"Special Characters: "<<special<<endl;

    if(valid){
        cout<<"String is VALID"<<endl;
    }
    else{
        cout<<"String is INVALID"<<endl;
    }

    return 0;
}
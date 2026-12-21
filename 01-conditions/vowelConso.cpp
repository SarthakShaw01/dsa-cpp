#include<iostream>
using namespace std;
int main(){
    char x;
    cout<<"Enter the character u want to cheak vowel: ";
    cin>>x;
    int y = (int)x;
    if((y >= 65 && y <= 90) || (y >= 97 && y <= 122)){
         if((x == 'a') || (x == 'e') || (x == 'i') || (x == 'o') || (x == 'u') || (x == 'A') || (x == 'E') || (x == 'I') || (x == 'O') || (x == 'U')){
            cout<<"The enterred character "<<x<<" is a vowel";
        }else{
            cout<<"The enterred character "<<x<<" is a consonent";
        }
    }else{
        cout<<"The enterred character "<<x<<" is not a english alphabet";
    }
}
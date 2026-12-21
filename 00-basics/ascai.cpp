#include<iostream>
using namespace std;   
int main ()
{
    //this program will tell the pos of the given characterin the english alphabet
    char ch;
    cout<<"Enter a Character in Uppercase: ";
    cin>>ch;
    int c;
    c = (int)ch;
    c = c - 64;
    cout<<"Position of the given character in the english alphabet is:"<<c<<endl;
    
}
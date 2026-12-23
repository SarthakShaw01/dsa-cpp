//Reverse a given number

#include<iostream>
using namespace std;
int main(){
    int x,last=0,rev=0;
    cout<<"Enter a number";
    cin>>x;
    while(x>0){
        rev = rev*10;
        last=x%10;
        rev = last + rev;
        x/=10;
    }cout<<rev;
}
//Sum Of The Given Digits

#include<iostream>
using namespace std;
int main(){
    int x,last=0,sum=0;
    cout<<"Enter a number";
    cin>>x;
    while(x>0){
        last=x%10;
        sum = last + sum;
        x/=10;
    }cout<<sum;
}
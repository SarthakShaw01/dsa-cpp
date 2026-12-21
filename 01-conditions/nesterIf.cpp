#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter an intiger: ";
    cin>>x;

    if(x>0){
        if((x%5==0 || x%3==0) & (x%15!=0)){
            cout<<"The positive input is divisible by 5 or 3 but not by 15";
        }else{
            cout<<"The positive input didn't obey the condition";
        }
    }else{
        cout<<"The input is not a positive number!";
    }
}
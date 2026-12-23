#include<iostream>
using namespace std;
int main(){
    int x,y,m,n;
    cout<<"Enter no of sides: ";
    cin>>x;
    y=x;
    for(int m=1; m<=x; m++){
        for(int n=1; n<=y; n++){
            cout<<"*";
        } cout<<endl;
    }
}
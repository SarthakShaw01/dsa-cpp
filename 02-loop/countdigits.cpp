#include<iostream>
using namespace std;
int main(){
    int x, i=10, y=0;
    cout<<"Enter a number: ";
    cin>>x;

while(x>0){
    x = x/10;
    y++;
}  cout<<y;  
}

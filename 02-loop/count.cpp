//count digits od given number

#include<iostream>
using namespace std;
int main(){
    int x,y=0;
    cout<<"Enter a number";
    cin>>x;
    if(x==0){
        cout<<"1";
    }else{
        while(x>0){
            x/=10;
            y++;
        }cout<<y;
    }

}
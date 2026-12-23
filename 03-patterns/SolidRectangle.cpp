#include<iostream>
using namespace std;
int main(){
    int x,y,m,n;
    cout<<"Number of Rows: ";
    cin>>x;
     cout<<"Number of Columns: ";
    cin>>y;
    for(int m=1; m<=x; m++){
        for(int n=1; n<=y; n++){
            cout<<"*";
        } cout<<endl;
    }
}
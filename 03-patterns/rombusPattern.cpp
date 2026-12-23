#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
    
    for(int i=1;i<=n+(n-1);i++){
        for(int j=1; j<=n; j++){
            if (i+j>=4 && i+j<=9) cout<<"*";
            else cout<<" ";
        }cout<<endl;
    }
}
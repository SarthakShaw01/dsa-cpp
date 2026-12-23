/* #include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
  
    for(int i=1;i<=n;i+=2){
        for(int j=1; j<=i; j+=2){
            cout<<j;
        }cout<<endl;
    }
}  Wrong output
    this was done my me */

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
  
    for(int i=1;i<=n;i++){
        int a = 1;
        for(int j=1; j<=i; j++){
            cout<<a;
            a+=2;
        }cout<<endl;
    }
}
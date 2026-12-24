#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    int x;
    cout<<"Enter the target: ";
    cin>>x;

    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int q;
    for(int i=0;i<n;i++){
        cin>>q;
        v.push_back(q);
    }

    for(int j=0;j<=n-1;j++){
        for(int i=j+1;i<=n;i++){
            if(v[i]+v[j]==x){
                cout<<"("<<i<<","<<j<<")"<<endl;

            }
        }

    }
}
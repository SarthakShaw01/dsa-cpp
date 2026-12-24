#include<iostream>
#include<vector>
using namespace std;

void display( vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i];
    }return;
}
void ReversePart(int i,int j, vector<int>& v){
    while(i<=j){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
    return;
}

int main(){
    
    int k;
    cout<<"Enter the value of K: ";
    cin>>k;

    vector<int> v;
    int m;
    cout<<"Enter array size: ";
    cin>>m;
    int q;
    for(int i=0;i<m;i++){
        cin>>q;
        v.push_back(q);
    }

    display(v);
    cout<<endl;

    int n = v.size();

    ReversePart(0,n-k-1,v);
    ReversePart(n-k,n-1,v);
    ReversePart(0,n-1,v);

    display(v);
    cout<<endl;

}
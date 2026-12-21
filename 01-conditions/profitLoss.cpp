#include<iostream>
using namespace std;
int main()
{
    float cp, sp, profit, loss;
    cout<<"Enter Cost Price: ";
    cin>>cp;
    cout<<"Enter Sell Price: ";
    cin>>sp;
    if(sp>cp){
    profit = sp - cp;
    cout<<"Item sold in Profit of "<<profit<<" rupees"<<endl;
    }else if(sp<cp){
    loss = cp - sp;
    cout<<"Item sold in Loss of "<<loss<<" rupees"<<endl;
    }else{
        cout<<"No Loss No Profit!";
    }

}
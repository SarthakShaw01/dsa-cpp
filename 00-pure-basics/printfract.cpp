#include<iostream>
using namespace std;
int main ()
{
    float x,z;
    cout<<"Enter a real number: ";
    cin>>x;
    int y = (float)x;
    if (x<0) y =y - 1;
    z = x - y;
    cout<<"Fractional part of the given number is: "<<z<<endl;

}
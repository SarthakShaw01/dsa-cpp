#include<iostream>
using namespace std;
int main ()
{
    int marks[5], sum=0;
    float percentage;
    cout<<"Enter marks of 5 subjects: ";
    for(int i=0; i<5; i++)
    {
        cin>>marks[i];
        sum += marks[i];
    }
    percentage = (sum/500.0)*100;
    cout<<"Percentage: "<<percentage<<"%"<<endl;
    return 0;
}
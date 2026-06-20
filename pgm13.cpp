#include<iostream>
using namespace std;

int main()
{
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    
    for(int i=1; i<=num/2; i++)
    {
        if (num%i==0)
        {
            cout<<"Composite"<<endl;
        }
        else
        {
            cout<<"Prime"<<endl;
        }
    }
    return 0;
}
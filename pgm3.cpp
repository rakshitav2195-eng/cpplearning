#include<iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a number: ";
    cin>>n;
    // for(int i=n;i>=1;i--){
    //     cout << i << " ";
    // }
    while(n>=1){
        cout << n << " ";
        n--;
    }
    return 0;
}

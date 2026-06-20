#include <iostream>
using namespace std;

int main(){
    int n,rn;
    cout<<"Enter a number: ";
    cin>>n;

    while (n%10 != 0){
        rn = n%10;
        cout<<rn;
        n = n/10;
    }

    return 0;
}
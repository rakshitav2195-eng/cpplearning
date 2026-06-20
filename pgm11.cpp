#include <iostream>
using namespace std;

int main(){
    int n,rn,r=0;
    cout<<"Enter a number: ";
    cin>>n;

    while (n%10 != 0){
        rn = n%10;
        r+=rn;
        
        n = n/10;
    }
    cout << "Sum of digits: " << r << endl;

    return 0;
}
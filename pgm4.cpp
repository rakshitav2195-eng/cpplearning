#include <iostream>
using namespace std;

int main() {
    int i,n, sum=0;
    cout<< "Enter a number: ";
    cin>>n;
    // while(i>0){
    //     sum+=i;
    //     i--;
        
    // }
    for (i=1;i<=n;i++){
        sum+=i;
    }
    cout << "Sum: " << sum << endl;


    
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int fact=1,num;
    cout << "Enter the number";
    cin>>num;
    while(num!=0){
        fact*=num;
        num--;
    }
    cout << "Factorial"<< fact << endl;
    return 0;
}
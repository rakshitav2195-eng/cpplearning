#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i=1; i<n; i++){
        cout << i ;
    }
    for(int j=n-1; j>=1; j--){
        cout << j ;
    }
        
    return 0;
}
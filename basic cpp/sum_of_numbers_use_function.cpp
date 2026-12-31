#include <iostream>
using namespace std;

// making of function
int sumToN(int n){
    int sum = 0;
    for (int i=1;i<=n;i++){
        sum+=i;
        
    }

    return sum;
}
int main(){
    int n;
    cout << "Enter natural number upto you want sum :";
    cin >> n;
    cout << "sum of " << n <<" natural numbers is :" << sumToN(n) <<endl;

    return 0;
}
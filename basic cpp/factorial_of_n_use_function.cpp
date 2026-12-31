#include <iostream>
using namespace std;

// making of function
double factorialOfN(int n){
    double fact = 1;
    for (int i=1;i<=n;i++){
        fact*=i;
        
    }

    return fact;
}
int main(){
    int n;
    cout << "Enter natural number of you want factorial :";
    cin >> n;
    cout << "factorial of " << n <<" is :" << factorialOfN(n) <<endl;

    return 0;
}
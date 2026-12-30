#include <iostream>
using namespace std;

int main(){
    long long sum = 0 , n;
    cout << "Enter any number :";
    cin >> n;

    for (int i=1;i<=n;i=i+2){
        sum +=i;
    }
    cout << sum << endl;
    return 0;
}
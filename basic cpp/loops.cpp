#include <iostream>
using namespace std;

int main(){

    // while loop
    int n = 1,inp;
    cout << "Enter the number upto want to print :";
    cin >> inp ;
    while (n<=inp){
    cout << n << " ";
    n++;
    }
    cout << endl;

    // for loop
    for(int i=1;i<=inp;i++){
        cout << i << " ";
    }
    cout << endl;

    // do - while loop
    int a= 1;
    do{
        cout << a << " ";
        a++;
    }while(a<=inp);
    
    
    cout << endl;
    return 0;
}
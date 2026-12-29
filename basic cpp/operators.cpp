#include <iostream>
using namespace std;

int main(){

    //airthmetic operators - +,-,*,/,%
    int a = 78 , b=56;
    
    int sum = a+b;
    int subtract = a-b;
    int multiply = a*b;
  
    cout << sum <<endl<< subtract <<endl <<multiply <<endl ;
    cout << (double)a/b<<endl;
    cout<<"Remainder:"<<(a%b)<<endl;


    // Relatinal operators <,<=,>,>=,==,!= -> returns true or false only
    cout << (4!=6) << endl;


    //logical operators - OR(||) , AND(&&) , NOT(!)
    cout << !(3>5) << endl; // reversed the bool output
    // in 'OR' if anyone statement is true then final answer will be true
    cout << ((5>6) || (4<8)|| (56>23)) << endl;
    // in 'AND' if all statement are true then final answer will be true , else false
    cout << ((5>6) && (4<8)&& (56>23)) << endl;
    



    return 0 ;
}

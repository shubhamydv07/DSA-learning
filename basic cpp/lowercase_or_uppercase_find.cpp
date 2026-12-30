#include <iostream>
using namespace std;

int main(){
    char alphabet ;
    cout << "Enter character :";
    cin >> alphabet ;
    if ((int)alphabet >= 97 && (int)alphabet <= 122){
        cout << "lowercase in alphabets" << endl;
    }else if((int)alphabet >= 65 && (int)alphabet <= 90){
       cout << "uppercase in alphabets" << endl; 
    }else{
        cout << "Neither lowercase nor uppercase in alphabets" << endl;
    }
    return 0;
}
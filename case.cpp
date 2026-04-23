#include<iostream>
using namespace std;
int main(){
    
    char ch;
    cout << " Enter a character : ";
    cin >> ch ;

    if( ch>='a' && ch<='z'){
        cout << " The character is a lowercase character";
    }
    else{
        cout << " The character is a uppercase character";
    }
    return 0; 


}
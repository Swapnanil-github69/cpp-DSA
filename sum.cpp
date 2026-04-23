#include<iostream>
using namespace std;
int main(){
    int n;
    cout << " Enter number upto which u want to add : " ;
    cin >> n;

    int sum = 0;
    for(int i = 1 ; i <= n ; i++){
        sum = sum + i;
    }
    cout << " The sum of first " << n << " natural numbers is : " << sum ;
}
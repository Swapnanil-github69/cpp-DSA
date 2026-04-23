#include<iostream>
using namespace std;

int main(){
    int n;
    cout << " Enter number upto which u want to add : " ;
    cin >> n;
    int sum = 0 ;
    for(int i = 1 ; i <=n ; i++){
        if(n%2 != 0){
            sum = sum + i;
        }
    }
    cout << " The sum of first " << n << " odd number is : " << sum ;
    return 0;
}
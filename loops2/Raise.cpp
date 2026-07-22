#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter the base ";
    cin>>a;
    int b;
    cout<<"Enter the exponent ";
    cin>>b;
    int power = 1;
    for(int i=1; i<=b; i++){
        power = power*a;
    }
    cout<<power;
}
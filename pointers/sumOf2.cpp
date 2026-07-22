#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter the number ";
    cin>>x;
    int* p = &x;
    int y;
    cout<<"Enter the number ";
    cin>>y;
    int* q = &y;
    cout<<*p+*q;
}
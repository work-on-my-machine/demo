#include<iostream>
using namespace std;
int main(){
    int x = 7;
    int *ptr = &x;
    x++;
    cout<<x<<endl;
    cout<<ptr<<endl;
    ptr = ptr+1;
    cout<<ptr;
}
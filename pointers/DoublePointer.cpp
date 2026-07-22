#include<iostream>
using namespace std;
int main(){
    int x = 5;
    int *ptr1 = &x;
    int **ptr = &ptr1;
    cout<<**ptr;
}
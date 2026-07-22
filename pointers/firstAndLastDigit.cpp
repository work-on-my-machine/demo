#include<iostream>
using namespace std;
void find(int n, int *ptr1, int*ptr2){
    *ptr2 = n%10; //lastdigit
    while(n>9){
        n = n/10;
    }
    *ptr1 = n;
    return;
}
int main(){
    int firstDigit, lastDigit;
    int *ptr1 = &firstDigit;
    int *ptr2 = &lastDigit;
    int n;
    cout<<"Enter the number ";
    cin>>n;
    find(n, ptr1, ptr2);
    cout<<firstDigit<<" "<<lastDigit;
}
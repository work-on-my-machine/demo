#include<iostream>
using namespace std;
int main(){
    int x = 0;
    int arr[]={12,23,34,45,56,67,78,89,90,97};
    for(int i=0; i<=arr[i]-1;i++){
        if(arr[i]>x){
            x = arr[i];
        }
    }
    cout<<x;
}
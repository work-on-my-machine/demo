#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the length of array ";
    cin>>n;
    int arr[n];
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    int b;
    cout<<"Enter the value you want to search ";
    cin>>b;
    bool flag = false;
    for(int i=0; i<=n-1; i++){
        if(b==arr[i]){
            flag = true;
            break;
        }
    }
    if(flag==true) cout<<"element found ";
    else cout<<"Element not found ";
}
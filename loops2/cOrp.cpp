#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENter the nummber ";
    cin>>n;
    bool flag = true; //it is a prime.......
    for(int i=2;i<=n-1;i++){
        if(n%i==0)
        { 
            flag = false;
         break;
        }
    }
    if(n==1) cout<<"Neither composite or prime ";
    else if (flag ==true ) cout<<"It is a prime number ";
    else cout<<"It is a composite number ";
}
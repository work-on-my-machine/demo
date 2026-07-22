#include<iostream>
using namespace std;
int main(){
   int a;
   cout<<"Enter the number ";
   cin>>a;
   if(a>=100 && a<=999){
    cout<<"It is three digit ";
   }
   else{
    cout<<"Not a three digit ";
   }
}
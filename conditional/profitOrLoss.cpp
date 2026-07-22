#include<iostream>
using namespace std;
int main(){
    int cp, sp;
    cout<<"Enter the cost price ";
    cin>>cp;
    cout<<"Enter the selling price ";
    cin>>sp;
    if(cp>sp){
        cout<<"Loss of ";
        cout<<cp-sp;
    }
    else if(cp<sp){
        cout<<"Profit of ";
        cout<<sp-cp;
    }
    else if(sp=cp){
        cout<<"No profit or loss";
    }
}
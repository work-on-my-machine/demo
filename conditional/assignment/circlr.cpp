#include<iostream> 
using namespace std;
int main(){
    int radius ;
    cout<<"Enter the radius ";
    cin>>radius;
    float area = 3.14*radius*radius;
    float circumference = 2*3.14*radius;
    if(area>circumference) cout<<"Area is greater than circumfernce ";
    else cout<<"circumference is greater than area ";
}
#include<iostream>
using namespace std;
int main(){
    int side1, side2, side3;
    cout<<"Enter the sides" ;
    cin>>side1>>side2>>side3;
    if((side1==side2)&& (side3==side1)) cout<<"equilateral triangle ";
    else if (side1 == side2 || side2 == side3 || side1==side3) cout<<"Isosceles triangle ";
    else cout<<"scalene triangle ";
}
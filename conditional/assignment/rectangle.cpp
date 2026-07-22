#include<iostream>
using namespace std;
int main(){
    int length , breath;
    cout<<"Enter the length ";
    cin>>length;
    cout<<"Enter the breath ";
    cin>>breath;
    int perimeter = 2*(length+breath);
    int area = length * breath;
    if(perimeter>area) cout<<"Perimeter is greater than area ";
    else cout<<"Area is greater than perimeter ";
}
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the alphabet ";
    cin>>ch;
    int ascii = int(ch);
    if((ascii>=65 && ascii<=90)||(ascii>=97 && ascii<=122)){
        if(ch=='a'|| ch=='e' || ch=='i' || ch=='o' || ch=='u'){
            cout<<"It is an vowel ";
        }
    }
    else{
        cout<<"It is an consonent ";
    }
}
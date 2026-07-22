#include<iostream>
using namespace std;
int fact(int x){
    int fac=1;
    for(int i=2; i<=x; i++){
        fac*=i;
    }
    return fac;
}
int permutation(int n, int r){
    int npr = fact(n)/(fact(n-r));
    return npr;
}
int main(){
    int n,r;
    cout<<"Enter the n";
    cin>>n;
    cout<<"Enter the r";
    cin>>r;
     int nfact = fact(n);
    // for(int i =2; i<=n; i++){
    //     nfact=nfact*i;
    // }
     int rfact = fact(r);
    // for(int i =2; i<=r; i++){
    //     rfact=rfact*i;
    // }
     int nrfact = fact(n-r);
    // for(int i=2; i<=n-r;i++){
    //     nrfact = nrfact*i;
    // }
    int ncr = nfact/(rfact*nrfact);
     cout<<ncr;
     cout<<endl;
     int npr = permutation( n, r);
     cout<<npr;
}
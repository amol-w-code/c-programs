#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int m=0;
    int num = n;
    while(n){
        int x=n%10;
        n=n/10;
        m=m*10+x;
    }
    if(num!=m)
    cout<<"no"<<endl;
    else(cout<<"yes"<<endl);
}
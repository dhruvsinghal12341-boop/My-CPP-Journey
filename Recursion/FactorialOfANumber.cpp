#include<iostream>
using namespace std;
int fact(int n){
    if(n==0) return 1;
    long long a = n*fact(n-1);
    return a;
}
int main(){
    cout<<"enter the number"<<endl;
    int n;
    cin>>n;
    cout<<fact(n);
}
#include<iostream>
using namespace std;
void print(int k , int n){
    cout<<k<<" ";
    if(k==n) return;
    print(k+1 ,n);
}

int main(){
    cout<<"Enter the number"<<endl;
    int n;
    cin>>n;
    print(1,n);
}
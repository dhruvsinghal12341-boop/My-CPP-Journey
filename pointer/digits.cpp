#include<iostream>
using namespace std;
void digits(int n , int* count){
    if(n==0) *count = 1;
    for(int i = n ; i != 0 ; i /= 10){
        *count += 1;
    }
}
int main(){
    cout<<"Enter a number \n";
    int n;
    cin>>n;
    int count = 0;
    digits(n,&count);
    cout<<count;
}
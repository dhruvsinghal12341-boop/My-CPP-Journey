#include<iostream>
using namespace std;
int main(){
    int n = 12;
    int m = 4;
    int x ;
    if(n>m) x = m;
    else x = n;
    int max = 1;
    for(int i = 1 ; i <= x ; i++){
        if(n%i==0 && m%i==0) max = i;
    }
    cout<<max;

}
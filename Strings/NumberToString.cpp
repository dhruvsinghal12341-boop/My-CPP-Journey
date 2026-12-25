#include<iostream>
using namespace std ;
int main(){
    int a = 1924;
    string s ;
    int j = 0;
    char b;
    for (int i = a ; i!=0 ; i = i/10){
        int k = i%10;
        if(k==0)  b = '0';
        else b = k+48;
        s.push_back(b);
    }
    reverse(s.begin(),s.end());

    cout<<s;
}
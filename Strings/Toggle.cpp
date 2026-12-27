#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a string \n";

    string s ;
    getline(cin,s);

    int n = s.size();

    for(int i = 0 ; i < n ; i++){
        int n = s[i];
        if(n>=65 && n<=90){
            char a = n+32;
            s[i] = a;
        }else if(n>=97 && n<=122){
            char a = n-32;
            s[i] = a;
        }
    }

    cout<<s;
}
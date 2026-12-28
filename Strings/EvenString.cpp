#include<iostream>
#include<string>
using namespace std;
int main(){
    cout<<"Enter the String";

    string s ;
    getline(cin,s);
    int n = s.size();
    if (s.size()%2==0) {
        cout<<s.substr(n/2);
    }else cout<<"Enter the string of the even length";
}
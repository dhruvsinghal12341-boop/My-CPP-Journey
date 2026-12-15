#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a alphabet \n";
    char ch;
    cin>>ch;
    if(ch>='A'&&ch<='Z'){
        cout<<"Entered alphabet is a capital letter";
    } else cout<<"Entered alphabet is not a capital letter";
}
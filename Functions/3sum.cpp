#include<iostream>
using namespace std;
void greaters(int a , int b , int c){
    if(a>b){
        if(c>a){
            cout<<c<<" is greatest";
        }else cout<<a<<" is greatest";
    } else{
        if(b>c){
            cout<<b<<" is greatest";
        } else cout<<c<<" is greatest";
    }
}
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    greaters(a,b,c);
}
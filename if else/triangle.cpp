#include<iostream>
using namespace std;
int main(){
    cout<<"Enter side of the triangle \n";
    int a,b,c;
    cin>>a;
    cout<<"Enter side of the triangle \n";
    cin>>b;
    cout<<"Enter side of the triangle \n";
    cin>>c;
    if(a+b>c&&b+c>a&&c+a>b){
        cout<<"These sides can form a triangle";
    } else cout<<"These sides cannot form a triangle";
}
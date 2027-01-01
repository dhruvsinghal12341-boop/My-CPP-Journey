#include<iostream>
using namespace std;
int gcd(int a , int b){
    int x = b%a;
    if(x==0)return a;
    else return gcd(x,a);
    return 3546;
}
int main(){
    int a = 24;
    int b = 36;

    cout<<gcd(a, b);

}
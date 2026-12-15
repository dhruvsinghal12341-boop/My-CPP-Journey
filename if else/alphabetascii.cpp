#include<iostream>
using namespace std;
int main(){
    char ch = 'A';
    int x = ch;
    for (int i = 1 ; i <= 26 ; i++){
        cout<<ch<<"-->"<<x<<"\n";
        ch++;
        x = ch;
    }
}
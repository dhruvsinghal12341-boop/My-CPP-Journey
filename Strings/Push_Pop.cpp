#include<iostream>
using namespace std;
int main( ) {
    string s = "Dhruv ";
    s += "Singhal";
    s.pop_back();
    s.push_back('l');
    sort(s.begin(),s.end());
    cout<<s;
}
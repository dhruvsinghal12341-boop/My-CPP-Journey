#include <iostream>
using namespace std;
int main(){
    int n = 0;
    string s = to_string(n);
    int a = s.size();

    if(n>=0) cout<<a;
    else cout<<a-1;
}
#include<iostream>
using namespace std;
string maxv(string a , string b){
    int j = 0;
    for(int i = 0 ; i < a.size() ; i++){
        if(a[i]!='0') break;
        j++;
    }
    int l = a.size() - j;

    int k = 0;
    for(int i = 0 ; i < b.size() ; i++){
        if(b[i]!='0') break;
        k++;
    }
    int m = b.size() - k;

    if(m>l) return b;
    else if(l>m) return a;
    else if(l==m){
        if(a>b) return a;
        if(b>a) return b;
    }
    return a;
}
int main(){
    
    
    vector<string> s = {"00783","0256","7896" , "003651"};

    int n = s.size();
    string max = s[0];
    for(int i = 0 ; i< n ; i++){
        max = maxv(s[i],max);
    }

    cout<<max;
}
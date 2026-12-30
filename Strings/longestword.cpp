#include<iostream>
using namespace std;
int main(){
    string s = "Arjun is the smartest";
    string ans ;
    int n = s.length();
    int i = 0 , j = 0;
    int length = 0;
    int maxlen = 0;
    while(j<n){
        if(s[j]!=' ')j++;
        else{
            length = j-i;
            if(length > maxlen) {
                maxlen = length;
                ans = s.substr(i,maxlen);
            }
            i = j;
            while(i < n && s[i]==' '){
            j++;
            i++;
            }
        }

    }
    if(length > maxlen) {
        length = j-i;
        maxlen = length;
        ans = s.substr(i,maxlen);
    }

    cout<<maxlen;
    cout<<endl<<"the longest word is "<<ans;
}
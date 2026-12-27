#include<iostream>
using namespace std;
int main(){
    string s[] = {"1234","0023","4560","0182","940","2940"};

    int n = 123;
    int max = -99999999;
    int idx;
    for(int i =0 ; i< 6 ; i++){
        int x = stoi(s[i]);
        if(max<x){
            max = x;
            idx = i;
        }
    }
    cout<<idx;

}
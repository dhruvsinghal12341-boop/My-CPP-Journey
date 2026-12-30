#include<iostream>
using namespace std;
int main(){
    string s;
    cout<<"Enter the number"<<endl;
    getline(cin,s);
    int sum = 0;
    int n = s.size();
    for(int i = 0; i < n ; i++){
        for(int j = 1 ; j <= n-i ; j++){
            sum += stoi(s.substr(i,j));
        }
    }
    cout<<sum;
}
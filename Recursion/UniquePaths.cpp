#include<iostream>
using namespace std;
int path(int a , int b){
        if(a==1) return 1;
        if(b==1) return 1;
        int ways = path((a-1),b) + path(a,(b-1));
        return ways;
    }
int main(){
    cout<<"Enter the number ";
    int n, m;
    cin>>n>>m;
    cout<<path(m,n);
}
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter no of the rows";
    cin>>m;
    cout<<"Enter no of the columns";
    cin>>n;
    vector<vector<int>> v(m,vector<int>(n,0));
    for (int i = 0 ; i < m ; i++){
        for (int j = 0 ; j < n ; j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
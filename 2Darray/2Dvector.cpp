#include<iostream>
using namespace std;
int main() {
    vector<int> v1 = {3,5,7,3,8,9,1};
    vector<int> v2 = {3,6,9,0};
    vector<int> v3 = {1,7,4};
    vector<int> v4 = {0,4,9,7,6,1,9};
    vector<vector<int>> v = {v1,v2,v3,v4};
    for(int i = 0 ; i < v.size();i++){
        for (int j = 0 ; j < v[i].size();j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
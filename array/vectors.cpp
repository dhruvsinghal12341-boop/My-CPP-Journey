#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr(5);
    for(int i = 0 ; i < 5 ; i++){
        cout<<arr[i]<<" ";
    }
    arr.push_back(32);
    cout<<arr[5];
}
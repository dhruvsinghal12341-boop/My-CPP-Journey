#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,1,7,3,9,2,0,8};
    int n = 8;
    int j;
    for(int i = 1 ; i < n ; i++){
        j = i;
        while(arr[j]<arr[j-1]&& j>=1){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
}
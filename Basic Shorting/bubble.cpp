#include<iostream>
using namespace std;
int main() {
    int arr[5] = {1,2,3,5,4};
    for (int i = 0 ; i < 5 -1; i++){
        int s = 0;
        for(int j = 0 ; j < 5 - i - 1; j++){
            if (arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                s++;
            }
        }
        if(s==0) break;
    }
    for (int i = 0 ; i < 5 ; i++){
        cout<<arr[i]<<" ";
    }
}
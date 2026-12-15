#include<iostream>
using namespace std;
int main(){
    int arr[5] = {10,40,50,60,90};
    int arr2[7] = {20,30,70,80,100,110,120};
    int arr3[12];
    int i = 0, j = 0;
    for (int k = 0; k < 12; k++) {
    if (i >= 5) {
        arr3[k] = arr2[j++];
    } else if (j >= 7) {
        arr3[k] = arr[i++];
    } else if (arr[i] <= arr2[j]) {
        arr3[k] = arr[i++];
    } else {
        arr3[k] = arr2[j++];
    }
}
    for(int k = 0 ; k < 12  ; k++){
        cout<<arr3[k]<<" ";
    }
}
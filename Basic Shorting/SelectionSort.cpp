#include<iostream>
using namespace std;

void swap(int* a , int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int arr[5] = {5,4,3,2,1};
    int n  = 5;
    int min = arr[0];
    int minidx = 0;
    for(int i = 0 ; i < n-1 ; i++){
        for(int j = i + 1; j < n ; j++){
            if(arr[j]<min){
                min = arr[j];
                minidx = j;
            }
        }
        swap(&arr[i],&arr[minidx]);
        min = arr[i+1];
    }
    for(int i = 0 ; i< n ; i++){
        cout<<arr[i]<<" ";
    }
}
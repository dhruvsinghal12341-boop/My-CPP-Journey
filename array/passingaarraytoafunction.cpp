#include<iostream>
using namespace std;
void swap(int arr[]){
    arr[2] = 532;
}
int main(){
    int arr[34] = {54,43,6,35,2,67,47,3};
    swap(arr);
    cout<<arr[2];
}
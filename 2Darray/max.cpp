#include<iostream>
using namespace std;
int main (){
    int arr[3][4] = {3,24,67,4,3,2324,6,351,1,15,65,3};
    int max = arr[0][0];
    int maxm = 99999999;
    for(int i = 0 ; i < 3 ; i++){
        max = INT_MIN;
        for (int j = 0 ; j< 4 ; j++){
            if(arr[i][j]>= max){
                max = arr[i][j];
            }
        }
        if(max<maxm){
            maxm = max;
        }
    }
    cout<<"min element of the max element of the each row in the array is : "<<maxm;
}
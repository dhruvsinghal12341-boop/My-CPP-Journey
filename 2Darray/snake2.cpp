#include<iostream>
using namespace std;
int main(){
    int arr[3][4] = {4,2,6,7,8,6,53,3,94,32,1,5};
    for(int j = 0 ; j < 4 ; j++){
        if(j%2==0){
            for(int i = 2 ; i >= 0 ; i--){
                cout<<arr[i][j]<<" ";
            }
        }
        if(j%2!=0){
            for(int i = 0 ; i < 3 ; i++){
                cout<<arr[i][j]<<" ";
            }
        }
    }
}
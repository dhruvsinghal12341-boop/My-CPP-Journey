#include<iostream>
using namespace std;
int main (){
    int arr[3][4] = {3,24,67,4,3,2324,6,351,1,15,65,3};
    int sum = 0;
    for(int i = 0 ; i < 3 ; i++){
        for (int j = 0 ; j < 4 ; j++){
        sum += arr[i][j];
        }
    }
    cout<<sum;
}
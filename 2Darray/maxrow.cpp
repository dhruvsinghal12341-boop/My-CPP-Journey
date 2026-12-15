#include<iostream>
using namespace std;
int main (){
    int arr[3][4] = {3,24,67,4,3,2324,6,351,1,15,65,3};
    int max = -9999999;
    int ind = 0;
    for(int i = 0 ; i < 3 ; i++){
        int sum = 0;
        for (int j = 0 ; j< 4 ; j++){
            sum += arr[i][j];
            }
            if(sum >= max){
                max = sum;
                ind = i;
            }

    }
    cout<<"row having the maximum sum is : "<<ind+1<<endl<<"Max sum of a row of this array is : "<<max;
}
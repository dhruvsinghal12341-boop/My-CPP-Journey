#include<iostream>
using namespace std;
void swap(int* a,int* b ){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int a = 32,b = 23;
    swap(&a,&b);
    cout<<a<<" "<<b;
}
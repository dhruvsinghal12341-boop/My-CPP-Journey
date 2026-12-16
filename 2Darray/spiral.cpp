#include<iostream>
using namespace std;
int main(){
    vector<vector<int>> matrix(5,vector<int>(4));
int m = matrix.size();
        int n = matrix[0].size();
        int i = 0 , j = 0;
        int ur = 0,lr = m-1 , lc = 0 , rc = n-1;
        vector<int> v(m*n,0);
        for (int k = 0 ; k < m*n ; k++){
            v[k] = matrix[i][j];
            if(i==ur && j==rc){
                ur++,i++;
            }else if(i == lr && j==rc) {
                rc--,j--;
            }else if(i==lr && j == lc){
                i--,lr--;
            }else if(i == ur && j == lc){
                j++,lc++;
            }else if(i==ur){
                j++;
            }else if(j==rc){
                i++;
            }else if(i==lc){
                j--;
            }else if(j==lc){
                i--;
            }
        }
        return 0;
    }

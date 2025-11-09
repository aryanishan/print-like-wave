#include <iostream>
#include <bits/stdc++.h>
using namespace std;


void printwave(vector<int> ans){
    for(int i = 0 ; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
}


int wave(int arr[][4], int row, int col){
    vector<int> ans;
    for(int j = 0 ; j<col; j++){
        if(j&1){
            for(int i = row - 1; i>=0; i--){
                ans.push_back(arr[i][j]);
            }
        }
        else{
            for(int i = 0; i<row; i++){
                ans.push_back(arr[i][j]);
            }
        }
    }

    printwave(ans);
    return 0;
}




int main(){
    int arr[4][4];
    for(int i = 0 ; i<4; i++){
        for(int j = 0 ; j<4; j++){
            cin>>arr[i][j];
        }
    }

    for(int i = 0 ; i<4; i++){
        for(int j = 0 ; j<4; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"Printing in wave form --> "<<endl;
    wave(arr,4,4);

    return 0;
}
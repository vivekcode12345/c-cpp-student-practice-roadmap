#include<iostream>
#include<vector>
using namespace std;
int main (){
    vector<int>nums;
    nums.push_back(1);
    nums.push_back(2);
    nums.push_back(2);
    nums.push_back(2);
    int n=nums.size();
    for(int val:nums){
        int freq=0;
        for(int el: nums){
            if(el==val){
                freq++;
            }
        }
        if(freq>n/2){
            cout<<val;
        }
    }
}
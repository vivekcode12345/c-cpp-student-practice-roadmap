#include<iostream>
using namespace std;
int main(){
    int nums[4]={67,56,66,77};
    int size=4;
    int smallest=nums[0];
    
    for(int i=0;i<size;i++){
        if(nums[i]<smallest){
            smallest=nums[i];        }
    }
    cout<<smallest<<endl;
    return 0;
}
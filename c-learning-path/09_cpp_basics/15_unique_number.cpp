#include<iostream>
#include<vector>
using namespace std;
int main(){
    vetor<int>vec={1,2,3,2,1};
    int ans=0;
    for{int val:vec}{
        ans=ans^val;
    }
    return ans;

}
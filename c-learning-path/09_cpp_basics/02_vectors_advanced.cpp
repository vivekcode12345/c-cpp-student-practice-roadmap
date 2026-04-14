#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<char> vec;
    vec.push_back('a');
    vec.push_back('b');
    vec.push_back('c');
    vec.push_back('d');

    for(char val : vec){
        cout << val << endl;
    }    
    return 0;
}
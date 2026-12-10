/*Given an integer array nums, return a list of all the leaders in the array.
A leader in an array is an element whose value is strictly greater than all elements to its right in the given array.
The rightmost element is always a leader.
The elements in the leader array must appear in the order they appear in the nums array.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {1, 2, 5, 3, 1, 2};
    int n = v.size();

    vector<int> ans;

    int i = n - 2;
    int j = n - 1;
    while(i < j){
        if(v[i] > v[j]){
            j = i;
            ans.push_back(v[i]);
        }
    }
}
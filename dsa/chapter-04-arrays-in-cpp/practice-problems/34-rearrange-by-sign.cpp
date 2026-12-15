/*Given an integer array nums of even length consisting of an equal number of positive and negative integers.
Return the answer array in such a way that the given conditions are met:
Every consecutive pair of integers have opposite signs.
For all integers with the same sign, the order in which they were present in nums is preserved.
The rearranged array begins with a positive integer.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {2, 4, 5, -1, -3, -4};
    int n = v.size();

    vector<int> ans(n, 0);

    int pos = 0;
    int neg = 1;

    for(int i = 0; i < n; i++){
        if(v[i] < 0){
            ans[neg] = v[i];
            neg += 2;
        }else{
            ans[pos] = v[i];
            pos += 2;
        }
    }

    cout << "Rearranged array: ";
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }

    return 0;
}
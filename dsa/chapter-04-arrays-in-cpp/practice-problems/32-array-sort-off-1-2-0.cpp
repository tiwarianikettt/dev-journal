/*Given an array nums consisting of only 0, 1, or 2. Sort the array in non-decreasing order.
The sorting must be done in-place, without making a copy of the original array.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {1, 0, 2, 1, 0};
    int n = v.size();

    int high = n - 1;
    int low = 0;
    int current = 0;

    while(current <= high){
        if(v[current] == 0){
            swap(v[current], v[low]);
            low++;
            current++;
        }else if(v[current] == 1){
            current++;
        }else{
            swap(v[current], v[high]);
            high--;
        }
    }

    cout << "The sorted array: ";
    for(int i = 0; i < n; i++){
        cout << v[i] << " ";
    }

    return 0;
}
/*Given a sorted array of nums and an integer x, write a program to find the upper bound of x.
The upper bound of x is defined as the smallest index i such that nums[i] > x.
If no such index is found, return the size of the array.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {3,5,8,15,19};
    int n = v.size();

    int key;
    cout << "Enter the value of key: ";
    cin >> key;

    int ans;

    int low = 0;
    int high = n - 1;
    
    while(low <= high){
        int mid = (low + high) / 2;
        if(v[mid] > key){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }

    cout << "The upper bound for the given key is: " << ans;
    return 0;
}
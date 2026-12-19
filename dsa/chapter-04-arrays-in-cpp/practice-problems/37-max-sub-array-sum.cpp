/*Given an integer array nums, find the subarray with the largest sum and return the sum of the elements present
in that subarray. A subarray is a contiguous non-empty sequence of elements within an array.*/

#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main(){
    int arr[] = {2, 3, 5, -2, 7, -4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int max = INT_MIN;
    int sum = 0;

    for(int i =  0; i < n; i++){
        sum += arr[i];
        if(sum > max){
            max = sum;
        }
        if(sum < 0){
            sum =  0;
        }
    }
    
    cout << "The maximum sub-array sum is: " << max;
    return 0;
}
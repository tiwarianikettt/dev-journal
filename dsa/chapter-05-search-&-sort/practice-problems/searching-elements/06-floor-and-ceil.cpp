/*Given a sorted array nums and an integer x. Find the floor and ceil of x in nums.
The floor of x is the largest element in the array which is smaller than or equal to x.
The ceiling of x is the smallest element in the array greater than or equal to x.
If no floor or ceil exists, output -1.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v= {3, 4, 4, 7, 8, 10};
    int n = v.size();

    int x;
    cout << "Enter the value to check for: ";
    cin >> x;

    int low = 0;
    int high = n - 1;

    while(low <= high){
        int mid = (low + high) / 2;
        if(v[mid] == x){
            cout << "For the given value of x, the floor is " << v[mid] << " and the ceil is " << v[mid];
            break;
        }else if(v[mid] < x){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }

    int floor = -1;
    int ceil = -1;
    
    if (high >= 0) {
        floor = v[high];
    }

    if (low < n) {
        ceil = v[low];
    }

    cout << "For the given value of x the floor is " << v[high] << " and the ceil is " << v[low];
    return 0;
}
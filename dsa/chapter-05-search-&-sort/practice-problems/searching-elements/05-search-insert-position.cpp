/*Given a sorted array of nums consisting of distinct integers and a target value, return the index if the target is found.
If not, return the index where it would be if it were inserted in order.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {1, 3, 5, 6};
    int n = v.size();

    int target;
    cout << "Enter the target value: ";
    cin >> target;

    int low = 0;
    int high = n - 1;

    bool found = false;
    while(low <= high){
        int mid = (low + high) / 2;
        if(v[mid] == target){
            cout << "The target value found at: " << mid;
            found = true;
        }else if(v[mid] < target){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    if(!found){
        cout << "Insert position is: " << low;
    }
    return 0;
}
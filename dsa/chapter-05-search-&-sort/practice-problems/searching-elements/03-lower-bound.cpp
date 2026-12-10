/*Given a sorted array of nums and an integer x, write a program to find the lower bound of x.
The lower bound algorithm finds the first and smallest index in a sorted array where the
value at that index is greater than or equal to a given key i.e. x.
If no such index is found, return the size of the array.*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {1, 2, 2, 3};
    int n = v.size();

    int key;
    cout << "Enter the key value: ";
    cin >> key;

    int low = 0;
    int high = n - 1;
    int ans = n;

    while(low <= high){
        int mid = (low + high) / 2;
        if(v[mid] >= key){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }

    cout << "The lower bound for  the given key is: " << ans;
    return 0;
}
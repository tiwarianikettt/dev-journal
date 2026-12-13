/*Given an array of integers nums sorted in non-decreasing order,
find the starting and ending position of a given target value. If the target is not found in the array, return [-1, -1].*/

#include <iostream>
#include <vector>
using namespace std;

int lower_bound(vector<int> &v, int x, int n){
    int low =  0;
    int high = n - 1;
    int ans = n;
    while(low <= high){
        int mid = (low + high) / 2;
        if(v[mid] >= x){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}

int upper_bound(vector<int> &v, int x, int n){
    int low = 0;
    int high = n - 1;
    int ans = n;
    while(low <= high){
        int mid = (low + high) / 2;
        if(v[mid] > x){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}

int main(){
    vector<int> v = {5, 7, 7, 8, 8, 10};
    int n = v.size();

    int num;
    cout << "Enter the target value: ";
    cin >> num;

    int lb = lower_bound(v, num, n);
    if(lb == n || v[lb] != num){
        cout << "{-1, -1}";
        return 0;
    } 
    int up = upper_bound(v, num, n);

    cout << "The first occurence of  the given target is: " << lb << endl;
    cout << "The last occurence of the given target is: " <<  up - 1;
    return 0;
}
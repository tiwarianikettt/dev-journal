/*You are given an array return the element with the second higest occurence in the array*/

#include <iostream>
using namespace std;

int main(){
    int arr[] = {1, 2, 2, 3, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    int hash[10000] = {0};

    for(int i = 0; i < n; i++){
        hash[arr[i]]++;
    }

    int highest = 0;
    int second_highest = 0;
    int highest_element = -1;
    int second_highest_element = -1;

    for(int i = 0; i < 10000; i++){
        if(hash[i] > highest){
            second_highest = highest;
            second_highest_element = highest_element;
            highest = hash[i];
            highest_element = i;
        }else if(hash[i] > second_highest && highest > hash[i]){
            second_highest = hash[i];
            second_highest_element = i;
        }
    }

    cout << "The second highest occuring element is: " << second_highest_element;
    return 0;
}
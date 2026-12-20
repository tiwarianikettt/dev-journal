/*Given a string, the task is to reverse it. The string is represented by an array of characters s.
Perform the reversal in place with O(1) extra memory.
Note: no need to return anything, modify the given list.*/

#include <iostream>
using namespace std;

int main(){
    char str[] = "Hello";

    for(int i = sizeof(str) - 1; i >= 0; i--){
        cout << str[i];
    }
    
    return 0;
}
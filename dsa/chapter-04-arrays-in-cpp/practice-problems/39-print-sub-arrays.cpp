/*For a given array print all the sub arrayss that can be made from the given array*/

#include <iostream>
using namespace std;

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    for(int i = 0;  i < n; i++){
        for(int j = i; j < n; j++){
            for(int k = i; k <= j; k++){
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
#include <stdio.h>

int binary_search(int arr[], int n, int target){
    int low = 0;
    int high = n - 1;

    while(low <= high){
        int mid = (low + high) / 2;
        if(arr[mid] == target){
            return mid;
        }
        if(arr[mid] < target){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return -1;
}
int main(){
    int arr[] = {1, 3, 6, 12, 13, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    int target;
    printf("Enter the target value to search for: ");
    scanf("%d", &target);

    int pos = binary_search(arr, n, target);
    if(pos == -1){
        printf("Number don't exist");
    }
    else{
        printf("Element found at: %d", pos + 1);
    }
    return 0;
}
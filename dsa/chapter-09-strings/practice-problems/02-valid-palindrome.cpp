/*You are given a string s. Return true if the string is palindrome, otherwise false.*/

#include <iostream>
#include <cstring>
using namespace std;

int main(){
    char str[1000];

    cout << "Enter the string to check for: ";
    cin.getline(str, 1000);

    int n = strlen(str);

    int i = 0;
    int j = n - 1;

    bool ispalindrome = true;

    while(i <= j){
        if(str[i] != str[j]){
            ispalindrome = false;
            break;
        }
        i++;
        j--;
    }
    if(ispalindrome == true){
        cout << "The provided string is a valid palindrome.";
    }else{
        cout << "The provided string is nota valid palindrome.";
    }
    return 0;
}
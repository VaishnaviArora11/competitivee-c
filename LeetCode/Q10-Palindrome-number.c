//                         Question 10 : PROBLEM 9 : Palindrome Number

// Given an integer x, return true if x is a palindrome, and false otherwise.
// An integer is a palindrome when it reads the same forward and backward.
// Example 1:
//   Input: x = 121
//   Output: true
//   Explanation: 121 reads as 121 from left to right and right to left.
//
// Example 2:
//   Input: x = -121
//   Output: false
//   Explanation: From left to right, it reads -121. From right to left,
//                it becomes 121-. Therefore, it is not a palindrome.
//
// Example 3:
//   Input: x = 10
//   Output: false
//   Explanation: Reads 01 from right to left. Therefore, it is not a palindrome.
//
// Function Description :
//   Complete the function isPalindrome with the following parameter:
//
//   Parameters :
//   - int x : the integer to be checked
//
//   Returns :
//   - bool : true if x is a palindrome, otherwise false
//
// Constraints:
//   -2^31 <= x <= 2^31 - 1


#include <stdio.h>
#include <stdbool.h>

bool isPalindrome(int x) {
    int digit, n = x;
    long long int reverse = 0;
    while (x > 0){
        digit = x % 10;
        reverse = reverse * 10 + digit;
        x = x / 10;
    }
    if (n == reverse){
        return true;
    } else {
        return false;
    }
}

int main(){
    int n;
    scanf("%d", &n);
    printf("%d", isPalindrome(n));
}
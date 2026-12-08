//                         Question 11 : PROBLEM 7 : Reverse Integer

// Given a signed 32-bit integer x, return x with its digits reversed.
// If reversing x causes the value to go outside the signed 32-bit
// integer range [-2^31, 2^31 - 1], then return 0.
// Assume the environment does not allow you to store 64-bit integers
// (signed or unsigned).

// Example 1:
//   Input: x = 123
//   Output: 321

// Example 2:
//   Input: x = -123
//   Output: -321

// Example 3:
//   Input: x = 120
//   Output: 21

// Function Description :
//   Complete the function reverse with the following parameter:
//
//   Parameters
//   - int x : the integer to be reversed
//
//   Returns
//   - int : the reversed integer, or 0 if it overflows
//
// Constraints:
//   -2^31 <= x <= 2^31 - 1

#include <stdio.h>

int reverse(int x);

int main(){
    int n;
    scanf("%d", &n);
    printf("%d", reverse(n));
}

int reverse(int x){
    long int n = x;
    long long int reverse = 0;
    int digit;
    while (n != 0){
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    if (reverse > 2147483647 || reverse < -2147483647){
        return 0;
    }
    return reverse;
}
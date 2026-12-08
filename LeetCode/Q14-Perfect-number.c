//                         Question 14 : PROBLEM 507 : Perfect Number

// A perfect number is a positive integer that is equal to the sum
// of its positive divisors, excluding the number itself.
// Given an integer num, return true if num is a perfect number.
// Otherwise, return false.

// Example 1:
//   Input: num = 28
//   Output: true
//   Explanation: The divisors of 28 are 1, 2, 4, 7, and 14.
//                1 + 2 + 4 + 7 + 14 = 28.

// Example 2:
//   Input: num = 7
//   Output: false
//   Explanation: The divisors of 7 are 1.
//                1 != 7.

// Function Description :
//   Complete the function checkPerfectNumber with the following parameter:
//
//   Parameters
//   - int num : the integer to be checked
//
//   Returns
//   - bool : true if num is a perfect number, otherwise false

// Constraints:
//   1 <= num <= 10^8


#include <stdio.h>
#include <stdbool.h>

bool checkPerfectNumber(int n);

int main(){
    int n;
    scanf("%d", &n);
    printf("%d", checkPerfectNumber(n));
}

bool checkPerfectNumber(int num) {
    int sum = 0;
    for (int i = 1; i < num; i++){
        if (num % i == 0){
            sum += i;
        }
    }
    if (sum == num){
        return true;
    } else {
        return false;
    }
}
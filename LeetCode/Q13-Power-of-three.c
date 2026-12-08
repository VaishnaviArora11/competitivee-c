//                         Question 13 : PROBLEM 326 : Power of Three

// Given an integer n, return true if it is a power of three.
// Otherwise, return false.
// An integer n is a power of three if there exists an integer x
// such that n == 3^x.

// Example 1:
//   Input: n = 27
//   Output: true
//   Explanation: 3^3 = 27.

// Example 2:
//   Input: n = 0
//   Output: false
//   Explanation: There is no integer x for which 3^x = 0.

// Example 3:
//   Input: n = -1
//   Output: false
//   Explanation: Powers of three are positive integers.

// Function Description :
//   Complete the function isPowerOfThree with the following parameter:
//
//   Parameters
//   - int n : the integer to be checked
//
//   Returns
//   - bool : true if n is a power of three, otherwise false

// Constraints:
//   -2^31 <= n <= 2^31 - 1


#include <stdio.h>
#include <stdbool.h>

bool isPowerOfThree(int n);

int main(){
    int n;
    scanf("%d", &n);
    printf("%d", isPowerOfThree(n));
}

bool isPowerOfThree(int n) {
    int x;
    long long int powerofx = 1;
    if(n <= 0){
        return false;
    }
    for (int i = 0; powerofx < n; i++){
        powerofx *= 3;
        if (n == powerofx){
            break;
        }
    }
    if (n == powerofx){
            return true;
        } else {
            return false;
        }
}
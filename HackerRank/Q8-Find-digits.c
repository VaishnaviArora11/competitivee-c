//                                Question 8 : Find Digits

// An integer is given. Find the number of its digits that evenly
// divide the integer.

// A digit d of a number is considered to divide the number evenly
// if the number is divisible by d without leaving a remainder.
// Ignore zero digits, as division by zero is undefined.

// Example
//   n = 1012
//   The digits of 1012 are 1, 0, 1, and 2.
//   1 divides 1012 evenly.
//   0 is ignored.
//   1 divides 1012 evenly.
//   2 divides 1012 evenly.
//   Output: 3

// Function Description :
//   Complete the function findDigits with the following parameter:
//
//   Parameters
//   - int n : the integer to analyze
//
//   Returns
//   - int : the number of digits in n that evenly divide n

// Input Format
//   The first line contains an integer T, denoting the number
//   of test cases.
//   Each of the next T lines contains an integer n.

// Constraints
//   1 <= T <= 15
//   1 <= n <= 10^9
//
//              Sample Input              Sample Output
//                  2                          3
//                  12                         2
//                  1012


#include <stdio.h>

int main(){
    int n, sum = 0;
    scanf("%d", &n);
    while(n > 0){
        if(n % (n % 10) == 0){
            sum++;
        }
        n /= 10;
    }
    printf("%d", sum);
}
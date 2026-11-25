//                                Question 10 : Number of Steps to Reduce a Number to Zero

// Given an integer num, return the number of steps to reduce it to zero.

// In one step:
//   - If the current number is even, divide it by 2.
//   - If the current number is odd, subtract 1 from it.

// Example 1
//   Input: num = 14
//   Output: 6
//   Explanation:
//   Step 1) 14 is even; divide by 2 and obtain 7.
//   Step 2) 7 is odd; subtract 1 and obtain 6.
//   Step 3) 6 is even; divide by 2 and obtain 3.
//   Step 4) 3 is odd; subtract 1 and obtain 2.
//   Step 5) 2 is even; divide by 2 and obtain 1.
//   Step 6) 1 is odd; subtract 1 and obtain 0.

// Example 2
//   Input: num = 8
//   Output: 4

// Example 3
//   Input: num = 123
//   Output: 12

// Function Description :
//   Complete the function to calculate the number of steps
//   required to reduce the given integer to zero.

//   Parameters
//   - int num : the given integer
//
//   Returns
//   - int : the number of steps required to reduce num to zero

// Constraints
//   0 <= num <= 10^6


#include <stdio.h>

int numberOfSteps(int num); 

int main(){
    int n;
    scanf("%d", &n);
    printf("%d", numberOfSteps(n));
}

int numberOfSteps(int num){
    int sum = 0;
    while(num > 0){
        if(num % 2 == 0){
            num /= 2;
            sum += 1;
        } else {
            num -= 1;
            sum += 1;
        }
    }
    return sum;
}
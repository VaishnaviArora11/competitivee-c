//                         Question 15 : PROBLEM 283 : Move Zeroes

// Given an integer array nums, move all 0's to the end of it while
// maintaining the relative order of the non-zero elements.
// Note that you must do this in-place without making a copy of the array.

// Example 1:
//   Input: nums = [0,1,0,3,12]
//   Output: [1,3,12,0,0]

// Example 2:
//   Input: nums = [0]
//   Output: [0]

// Function Description :
//   Complete the function moveZeroes with the following parameter:
//
//   Parameters
//   - int nums[] : the given integer array
//   - int numsSize : the number of elements in the array
//
//   Returns
//   - void : modify the array in-place without returning anything
//
// Constraints:
//   1 <= nums.length <= 10^4
//   -2^31 <= nums[i] <= 2^31 - 1


#include <stdio.h>

void moveZeroes(int* nums, int numsSize);

int main(){
    int nums[5] = {0,1,0,3,12};
    moveZeroes(nums, 5);
    for(int i = 0; i < 5; i++){
    printf("%d, ", nums[i]);
    }
}

void moveZeroes(int* nums, int numsSize) {
    int j = 0;
    for (int i = 0; i < numsSize; i++){
        if (nums[i] != 0){
            nums[j] = nums[i];
            j++;
        }
    }
    while (j < numsSize){
        nums[j] = 0;
        j++;
    }
}
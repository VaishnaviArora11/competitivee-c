//                         Question 16 : PROBLEM 27 : Remove Element

// Given an integer array nums and an integer val, remove all
// occurrences of val in nums in-place.
// The relative order of the elements may be changed.
// Then return the number of elements in nums which are not equal to val
// Consider the number of elements in nums which are not equal to val
// to be k. To get accepted, you need to:
//   - Change the array nums such that the first k elements of nums
//     contain the elements which are not equal to val.
//   - The remaining elements of nums are not important.
//   - Return k.

// Example 1:
//   Input: nums = [3,2,2,3], val = 3
//   Output: 2, nums = [2,2,_,_]
//   Explanation: Your function should return k = 2, with the first
//                two elements of nums being 2.

// Example 2:
//   Input: nums = [0,1,2,2,3,0,4,2], val = 2
//   Output: 5, nums = [0,1,4,0,3,_,_,_]
//   Explanation: Your function should return k = 5, with the first
//                five elements containing 0, 1, 4, 0, and 3.
//                The order of the first five elements may vary.

// Function Description :
//   Complete the function removeElement with the following parameters:
//
//   Parameters
//   - int nums[] : the given integer array
//   - int numsSize : the number of elements in the array
//   - int val : the value to be removed
//
//   Returns
//   - int : the number of elements not equal to val

// Constraints:
//   0 <= nums.length <= 100
//   0 <= nums[i] <= 50
//   0 <= val <= 100


#include <stdio.h>

int removeElement(int* nums, int numsSize, int val);

int main(){
    int nums[5] = {0,1,0,3,12};
    int val;
    scanf("%d", &val);
    removeElement(nums, 5, val);
    for(int i = 0; i < 5; i++){
        printf("%d, ", nums[i]);
    }
}

int removeElement(int* nums, int numsSize, int val) {
    int sum = 0;
    for(int i = 0; i < numsSize; i++){
        if(nums[i] != val){
            nums[sum] = nums[i];
            sum++;
        }
    }
    return sum;
}
//                                Question 7 : Number Line Jumps

// You are given two kangaroos on a number line, both moving in the positive direction.

// The first kangaroo starts at position x1 and moves v1 meters per jump.
// The second kangaroo starts at position x2 and moves v2 meters per jump.

// Determine whether both kangaroos can land at the same position after the same number of jumps.

// Example
//   x1 = 0, v1 = 3
//   x2 = 4, v2 = 2
//   Output: YES
//   Explanation:
//   Both kangaroos meet at position 12 after 4 jumps.

// Function Description :
//   Complete the function kangaroo with the following parameters:
//
//   Parameters
//   - int x1 : starting position of the first kangaroo
//   - int v1 : jump distance of the first kangaroo
//   - int x2 : starting position of the second kangaroo
//   - int v2 : jump distance of the second kangaroo
//
//   Returns
//   - string : "YES" if both kangaroos meet at the same position after the same number of jumps, otherwise "NO"
//
// Input Format
//   A single line containing four space-separated integers:
//   x1, v1, x2, and v2.
//
// Constraints
//   0 <= x1 < x2 <= 10000
//   1 <= v1 <= 10000
//   1 <= v2 <= 10000
//
//              Sample Input 0              Sample Output 0
//                  0 3 4 2                       YES
//
//              Sample Input 1              Sample Output 1
//                  0 2 5 3                        NO


#include <stdio.h>

int main(){
    int x1, v1, x2, v2;
    scanf("%d %d %d %d", &x1, &v1, &x2, &v2);
    if (v1 > v2 && (x2 - x1) % (v1 - v2) == 0){
        printf("YES");
    } else {
        printf("NO");
    }
}
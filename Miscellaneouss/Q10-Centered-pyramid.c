//                                        Question 10 : Centered Pyramid

// Problem statement: Given n, print a centered pyramid with n rows. 
//                    Row i contains 2i - 1 asterisks, preceded by enough spaces to center it.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines of leading spaces followed by an odd number of asterisks.

// Sample Input          Sample Output
//       4	                  *
//                           ***
//                          *****
//                         *******





#include <stdio.h>

int centeredPyramid(int n);

int main(){
    int n;
    scanf("%d", &n);
    centeredPyramid(n);
}

int centeredPyramid(int n){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n - i; j++){
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++){
            printf("*");
        }
        printf("\n");
    }
}
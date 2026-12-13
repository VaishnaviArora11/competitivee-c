//                                        Question 11 : Inverted Centered Pyramid

// Problem statement: Given n, print the outline of a left-aligned right-angled triangle. 
//                    Print asterisks in the first column, on the diagonal boundary, and across the final row. 
//                    Print spaces inside.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines. 
//      Preserve interior spaces; the final row contains n asterisks.

// Sample Input          Sample Output
//       5	               *
//                         **
//                         * *
//                         *  *
//                         *****




#include <stdio.h>

int hollowTriangle(int n);

int main(){
    int n;
    scanf("%d", &n);
    hollowTriangle(n);
}

int hollowTriangle(int n){
    for (int i = 1; i <= n; i++){
        if(i == 1 || i == n){
            for (int j = 1; j <= i; j++){
                printf("*");
            }
        } else {
            printf("*");
            for (int j = 1; j <= i - 2; j++){
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
}
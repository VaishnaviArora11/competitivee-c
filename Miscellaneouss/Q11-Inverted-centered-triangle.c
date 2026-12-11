//                                        Question 10 : Inverted Centered Pyramid

// Problem statement: Given n, print an inverted centered pyramid. 
//                    The first row contains 2n - 1 asterisks
//                    Each next row has two fewer and one more leading space.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines, with the pyramid narrowing toward the bottom.

// Sample Input          Sample Output
//       4	               *******
//                          *****
//                           ***
//                            *



#include <stdio.h>

int invCenteredPyramid(int n);

int main(){
    int n;
    scanf("%d", &n);
    invCenteredPyramid(n);
}

int invCenteredPyramid(int n){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j < i; j++){
            printf(" ");
        }
        for (int k = 1; k <= 2 * (n - i) + 1; k++){
            printf("*");
        }
        printf("\n");
    }
}
//                                        Question 7 : Number Triangle

// Problem statement: Given n, print n rows. 
//                    On row i, print integers from 1 through i, separated by one space.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines with numbers separated by one space and no trailing spaces.

// Sample Input          Sample Output
//       4	                  1
//                            1 2
//                            1 2 3
//                            1 2 3 4









#include <stdio.h>

int rightTriangle(int n);

int main(){
    int n;
    scanf("%d", &n);
    rightTriangle(n);
}

int rightTriangle(int n){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++){
            printf("%d ", j);
        }
        printf("\n");
    }
}
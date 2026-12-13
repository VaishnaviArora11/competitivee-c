//                                        Question 13 : Multiplication Grid

// Problem statement: Given n, print an n-by-n multiplication grid. 
//                    At row i and column j, print i multiplied by j. 
//                    Separate values with one space.

// Input format: 
//      One integer n (1 ≤ n ≤ 12).
// Output format: 
//      Print n lines, each containing n products separated by one space.

// Sample Input          Sample Output
//       3	               1 2 3
//                         2 4 6
//                         3 6 9





#include <stdio.h>

int mutltiGrid(int n);

int main(){
    int n;
    scanf("%d", &n);
    mutltiGrid(n);
}

int mutltiGrid(int n){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            printf("%d ", i * j);
        }
        printf("\n");
    }
}
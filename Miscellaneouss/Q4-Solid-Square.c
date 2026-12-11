//                                Question 3 : Electricity Bill Slab

// Problem statement: Given a positive integer n, print a square containing n rows and n columns of asterisks (*). 
// Do not print spaces between asterisks.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines, each containing exactly n asterisks.

// Sample Input                 Sample Output
//      4                           ****
//                                  ****
//                                  ****
//                                  ****




#include <stdio.h>

int solidSquare(int n);

int main(){
    int n;
    scanf("%d", &n);
    solidSquare(n);
}

int solidSquare(int n){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            printf("*");
        }
        printf("\n");
    }
}
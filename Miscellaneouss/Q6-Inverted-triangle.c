//                                        Question 6 : Inverted Triangle

// Problem statement: Given n, print a left-aligned inverted triangle. 
//                    The first row contains n asterisks; each following row contains one fewer.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines, with the number of asterisks decreasing from n to 1.

// Sample Input      Sample Output
//     4               ****
//                     ***
//                     **
//                     *







#include <stdio.h>

int rightTriangle(int n);

int main(){
    int n;
    scanf("%d", &n);
    rightTriangle(n);
}

int rightTriangle(int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n - i; j++){
            printf("*");
        }
        printf("\n");
    }
}
//                                        Question 8 : Repeated Number Triangle

// Problem statement: Given n, print n rows. 
//                    On row i, print the number i exactly i times, separated by one space.

// Input format: 
//      One integer n (1 ≤ n ≤ 20).
// Output format: 
//      Print n lines; row i contains i copies of i.

// Sample Input          Sample Output
//       4	                  1
//                            2 2
//                            3 3 3
//                            4 4 4 4









#include <stdio.h>

int repNumTriangle(int n);

int main(){
    int n;
    scanf("%d", &n);
    repNumTriangle(n);
}

int repNumTriangle(int n){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++){
            printf("%d ", i);
        }
        printf("\n");
    }
}
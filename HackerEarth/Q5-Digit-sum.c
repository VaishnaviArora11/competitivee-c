//                                Question 5 : Digit Sum

// Given an integer N, find the sum of the first and last digits of N.

// Input Format
//   The first line contains a single integer T, denoting the number
//   of test cases.
//   Each of the next T lines contains a single integer N.

// Output Format
//   For each test case, print a single integer S denoting the sum
//   of the first and last digits of N.

// Constraints
//   0 < N <= 10^6
//   0 < T <= 100
//
//              Sample Input              Sample Output
//                  3                          5
//                  1234                       5
//                  124894                     5
//                  242323


#include <stdio.h>

int main(){
	int T, num;
	scanf("%d", &T);
	while(T > 0){
        scanf("%d", &num);
        int firstDigit, lastDigit;
        lastDigit = num % 10;
        while(num >= 10){
            num = num / 10;
        }
        firstDigit = num;
        printf("%d\n", firstDigit + lastDigit);
        T--;
    }
}

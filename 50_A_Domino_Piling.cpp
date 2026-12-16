#include <iostream>  // Include the standard input-output stream library
 
using namespace std;
 
int main() {
    int m, n;  // Declare two integer variables to store input values
 
    // Read two integers from user input
    scanf("%d %d", &m, &n);
 
    // Calculate the maximum number of 2x1 dominoes that can fit in an m x n board
    // Each domino covers 2 squares, so the result is (m * n) / 2
    printf("%d", (m * n) / 2);
 
    return 0;  // Indicate successful program execution
}
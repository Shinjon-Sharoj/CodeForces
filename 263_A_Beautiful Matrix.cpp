#include <iostream>  // Include the iostream library for input and output operations
using namespace std;
 
int main() {
    // Define the target position (3,3) as per 1-based indexing
    int br = 3, bc = 3;
    int r1, c1, ele;  // Variables to store the position of '1' in the matrix
 
    // Loop through a 5x5 matrix to find the position of '1'
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            cin >> ele; // Take input for each element of the matrix
            if (ele) {  // If the element is 1, store its position
                r1 = i;
                c1 = j;
            }
        }
    }
 
    // Calculate the number of row swaps needed to bring '1' to row 3
    int rswap_needed = (r1 != br) ? ((r1 > br) ? r1 - br : br - r1) : 0;
 
    // Calculate the number of column swaps needed to bring '1' to column 3
    int cswap_needed = (c1 != bc) ? ((c1 > bc) ? c1 - bc : bc - c1) : 0;
 
    // Output the total number of moves required
    cout << rswap_needed + cswap_needed << endl;
 
    return 0;
}
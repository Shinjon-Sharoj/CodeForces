#include <iostream>  // Include the input-output stream library
 
using namespace std;  // Use the standard namespace
 
int main() {
 
    int n, k;  // Declare variables for the number of participants (n) and the cutoff position (k)
    cin >> n >> k;  // Take input for n and k
 
    int p[n];  // Declare an array to store scores of participants
 
    // Read the scores into the array using scanf inside the loop
    for (int i = 0; i < n; scanf("%d", &p[i++]));
 
    int rs = p[k - 1];  // Store the k-th participant's score (1-based index)
 
    // If the k-th score is less than or equal to zero, handle a special case
    if (rs <= 0) {
        int qualified = 0;  // Variable to count the number of qualified participants
 
        // Count how many of the first k participants have a positive score
        for (int i = 0; i < k; i++) {
            if (p[i] > 0) qualified++;
        }
 
        cout << qualified << endl;  // Output the number of qualified participants
        
        return 0;  // Exit the program early since no further counting is needed
    }
 
    int qualified = k;  // Start with k participants already considered qualified
 
    // Count additional participants beyond the k-th position who have the same score as the k-th
    for (int i = k; i < n; i++) {
        if (p[i] == rs) qualified++;  // If score matches the k-th score, increase the count
        else break;  // Stop counting when a different score is encountered
    }
 
    cout << qualified << endl;  // Output the final count of qualified participants
 
    return 0;  // Indicate successful program execution
}
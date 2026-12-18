#include <iostream> // Include the input-output stream library
 
using namespace std; // Use the standard namespace
 
int main() {
 
    int n; // Variable to store the number of test cases
    cin >> n; // Read the number of test cases
    getchar(); // Consume the newline character left in the input buffer
 
    int x = 0; // Initialize x to 0
 
    // Loop through n test cases
    while (n) {
        string str; // Variable to store the input string
        getline(cin, str); // Read the entire line of input
 
        // Loop through each character in the input string
        for (int i = 0; i < str.length(); i++) {
            if (str[i] == '+') { // If the character is '+'
                x++; // Increment x
                break; // Break the loop as we only process the first '+' found
            }
            else if (str[i] == '-') { // If the character is '-'
                x--; // Decrement x
                break; // Break the loop as we only process the first '-' found
            }
        }
 
        n--; // Decrease the test case count
    }
 
    cout << x << endl; // Print the final value of x
 
    return 0; // Indicate successful program execution
}
 
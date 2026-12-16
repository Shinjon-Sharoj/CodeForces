#include <iostream>  // Include for input and output operations
using namespace std;
 
int main() {
    int T;  // Variable to store the number of test cases
    cin >> T;  // Read the number of test cases
 
    while (T--) {
        string equationStr;  // Variable to store the input equation
        cin >> equationStr;  // Read the input as a single string
 
        // Extract the first and third character, convert them to integers, and sum them
        int result = (equationStr[0] - '0') + (equationStr[2] - '0');
 
        cout << result << endl;  // Print the result
    }
 
    return 0;  // Indicate successful execution
}
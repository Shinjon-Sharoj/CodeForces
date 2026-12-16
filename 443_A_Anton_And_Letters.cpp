#include <iostream> // Include the input-output stream library
 
using namespace std; // Use the standard namespace
 
int main() {
    string setStr = ""; // String to store unique lowercase letters
    string str; // String to store user input
    getline(cin, str); // Read the entire line of input
 
    // Loop through each character in the input string
    for (int idx = 0; idx < str.length(); idx++) {
        // Check if the character is a lowercase letter (ASCII values 97 to 122)
        if ((int) str[idx] >= 97 && (int) str[idx] <= 122) {
            int flag = 1; // Flag to check if character is already present
 
            // Check if the character is already in setStr
            for (int _idx = 0; _idx < setStr.length(); _idx++) {
                if (setStr[_idx] == str[idx]) {
                    flag = 0; // Character is already present
                    break;
                }
            }
 
            // If character is not already present, add it to setStr
            if (flag) {
                setStr += str[idx];
            }
        }
    }
 
    cout << setStr.length() << endl; // Print the count of unique lowercase letters
 
    return 0; // Indicate successful program execution
}
 
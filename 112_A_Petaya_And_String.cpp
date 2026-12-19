#include <iostream>  // Include the input-output stream library
 
using namespace std;
 
int main() {
    int str_a_val = 0; // Unused variable (can be removed)
    int str_b_val = 0; // Unused variable (can be removed)
 
    string str_a; // Declare first string variable
    string str_b; // Declare second string variable
 
    getline(cin, str_a); // Take input for the first string (including spaces)
    getline(cin, str_b); // Take input for the second string (including spaces)
 
    // Convert both strings to uppercase for case-insensitive comparison
    for (int i = 0; i < str_a.length(); i++) {
        str_a[i] = toupper(str_a[i]);
        str_b[i] = toupper(str_b[i]); // This assumes str_b is at least as long as str_a, which may cause errors
    }
 
    // Check if both strings are equal after conversion
    if (str_a == str_b) {
        cout << 0 << endl; // Print 0 if both strings are the same
    }
    else {
        // Compare character by character
        for (int i = 0; i < str_a.length(); i++) {
            if (str_a[i] > str_b[i]) {
                cout << 1 << endl; // Print 1 if the first string is lexicographically greater
                break;
            }
            if (str_a[i] < str_b[i]) {
                cout << -1 << endl; // Print -1 if the first string is lexicographically smaller
                break;
            }
        }
    }
 
    return 0; // Indicate that the program executed successfully
}
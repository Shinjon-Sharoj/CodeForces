#include <iostream>  // Include the standard input-output stream library
#include <cctype>    // Include the cctype library for character functions like toupper() and tolower()
 
using namespace std;
 
int main() {
    string word;  // Declare a string variable to store the user input
 
    // Read the entire line of input (including spaces)
    getline(cin, word);
 
    // Get the length of the input string
    int word_len = word.length();
 
    // Variables to count uppercase and lowercase letters
    int upper_case_alphabets = 0;
    int lower_case_alphabets = 0;
 
    // Loop through each character of the string to count uppercase and lowercase letters
    for (int i = 0; i < word_len; i++) {
        int ascii_code = (int)word[i];  // Get the ASCII value of the character
 
        if (ascii_code >= 65 && ascii_code <= 90)  // Check if the character is uppercase (A-Z)
            upper_case_alphabets++;
        else  // Any other character (assuming only letters are considered) is counted as lowercase
            lower_case_alphabets++;
    }
 
    // Loop through the string again to modify the case of characters
    for (int i = 0; i < word_len; i++) {
        // If uppercase letters are more than lowercase, convert the whole string to uppercase
        if (upper_case_alphabets > lower_case_alphabets)
            word[i] = toupper(word[i]);
        else  // Otherwise, convert the whole string to lowercase
            word[i] = tolower(word[i]);
    }
 
    // Output the modified string
    cout << word << endl;
 
    return 0;  // Indicate successful program execution
}
 

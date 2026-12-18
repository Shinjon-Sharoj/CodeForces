#include <iostream>
#include <map>  // Include the map library to store character frequencies
 
using namespace std;
 
int main() {
    string str;
    getline(cin, str); // Take input from the user
 
    map<char, int> char_freq; // Declare a map to store the frequency of each character
 
    // Iterate over the string and populate the map with character frequencies
    for (int i = 0; i < str.length(); char_freq[str[i++]]);
 
    int distinct_chars = 0; // Variable to count distinct characters
 
    // Iterate over the map to count the number of distinct characters
    for (auto i : char_freq) {
        distinct_chars++;
    }
 
    // If the number of distinct characters is even, print "CHAT WITH HER!"
    // Otherwise, print "IGNORE HIM!"
    (distinct_chars % 2 == 0) ? printf("CHAT WITH HER!") : printf("IGNORE HIM!");
 
    return 0;
}
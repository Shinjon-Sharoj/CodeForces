#include <iostream>  // Include the input-output stream library
 
using namespace std;  // Use the standard namespace
 
int main() {
 
    int testcases;  // Declare a variable to store the number of test cases
    cin >> testcases;  // Take input for the number of test cases
 
    int testcaseRes[testcases];  // Declare an array to store results for each test case
 
    // Loop through each test case
    for (int testcase = 0; testcase < testcases; testcase++) {
        int size;  // Declare a variable to store the size of the array
        cin >> size;  // Take input for the size of the array
 
        int arr[size];  // Declare an array of given size
 
        // Take input values for the array
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
 
        // Perform insertion sort on the array
        for (int i = 1; i < size; i++) {
            int key = arr[i];  // Store the current element
            int j = i - 1;
 
            // Shift elements of arr[0..i-1] that are greater than key
            while (arr[j] > key && j >= 0) {
                arr[j + 1] = arr[j];  // Move element one position ahead
                j--;
            }
            arr[j + 1] = key;  // Place the key at its correct position
        }
 
        int minIdx = 0;  // Variable to store the index of the minimum element
        int minVal = arr[0];  // Initialize the minimum value with the first element
        
        // Find the index of the minimum element in the sorted array
        for (int i = 0; i < size; i++) {
            if (minVal == arr[i] || minVal > arr[i]) {
                minVal = arr[i];  // Update the minimum value
                minIdx = i;  // Update the index of the minimum value
            }
        }
 
        // Store the result as the number of moves required to bring the min value to the end
        testcaseRes[testcase] = size - (minIdx + 1);
    }
 
    // Print the results for all test cases
    for (int i = 0; i < testcases; i++) {
        cout << testcaseRes[i] << endl;
    }
 
    return 0;  // Indicate successful program execution
}
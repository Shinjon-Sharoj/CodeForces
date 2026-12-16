int main() {
    int problemset;  // Variable to store the number of problems
    cin >> problemset;  // Read the number of problems from user input
 
    int problem_attempted = 0;  // Counter for problems that can be attempted
 
    // Loop through each problem
    while (problemset) {
        int confidence = 0;  // Counter to check how many friends are confident
 
        // Loop to take input for three friends' confidence
        for (int i = 0; i < 3; i++) {
            int confident;
            cin >> confident;  // Read confidence input (1 or 0)
 
            if (confident) confidence++;  // Increase count if a friend is confident
        }
 
        // If at least two friends are confident, attempt the problem
        if (confidence > 1) problem_attempted++;
 
        problemset--;  // Decrease the number of remaining problems
    }
 
    cout << problem_attempted << endl;  // Output the number of attempted problems
 
    return 0;  // Return 0 indicating successful execution
}
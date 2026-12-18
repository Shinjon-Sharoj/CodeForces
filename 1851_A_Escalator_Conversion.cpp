#include <iostream>  
using namespace std;
 
int main() {
    int t;  // Number of test cases
    int n, m, k, h;  // Variables to store input values
    scanf("%d", &t);  // Read the number of test cases
 
    while (t--) {  
        int can_have_con = 0;  // Counter for possible connections
 
        scanf("%d %d %d %d", &n, &m, &k, &h);  // Read values for n, m, k, and h
 
        int person_heights[n + 1];  // Array to store heights of persons
        int available_persons[n + 1] = {0};  // Array to mark available persons
 
        // Read the heights of persons and calculate the absolute difference from h
        for (int i = 1; i <= n; i++) {
            scanf("%d", &person_heights[i]);
            person_heights[i] = abs(person_heights[i] - h);
        }
 
        // Iterate over all possible step sizes (step1 and step2)
        for (int step1 = 1; step1 <= m; step1++) {
            for (int step2 = step1 + 1; step2 <= m; step2++) {
                int step_diff;
                step_diff = abs(step1 - step2) * k;  // Calculate step difference
 
                // Check if any person has height difference equal to step_diff
                for (int i = 1; i <= n; i++) {
                    if (person_heights[i] == step_diff) {
                        available_persons[i] = 1;  // Mark the person as available
                    }
                }
            }
        }
 
        // Count the number of available persons
        for (int i = 1; i <= n; i++) {
            can_have_con += available_persons[i];
        }
 
        printf("%d\n", can_have_con);  // Print the final count
    }
 
    return 0;
}
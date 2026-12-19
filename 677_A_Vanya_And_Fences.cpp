#include <iostream> 
using namespace std;
 
int main() {
    // Declare variables
    int number_of_persons, fence_height, person_height;
    int road_minimum_width_needed = 0; // Stores the total road width required
 
    // Read the number of persons and the fence height
    scanf("%d %d", &number_of_persons, &fence_height);
 
    // Iterate over each person
    for (int person = 1; person <= number_of_persons; person++) {
        // Read the height of the person
        scanf("%d", &person_height);
 
        // If the person's height is greater than the fence height, they need width 2, otherwise 1
        road_minimum_width_needed += (person_height > fence_height) ? 2 : 1;
    }
 
    // Print the total minimum road width needed
    printf("%d\n", road_minimum_width_needed);
 
    return 0;
}
#include <iostream> 
using namespace std;
 
// Recursive function to calculate the maximum number of pieces the sheet can be divided into
int canMake(int h, int w, int count){
    // If both dimensions are odd, no further division is possible
    if (w % 2 != 0 && h % 2 != 0) return count;
 
    // If width is even, divide it by 2 and double the count
    if (w % 2 == 0) return canMake(h, w / 2, 2 * count);
    // If height is even, divide it by 2 and double the count
    else if (h % 2 == 0) return canMake(h / 2, w, 2 * count);
}
 
int main(){
    int T; 
    scanf("%d", &T); // Read the number of test cases
    int h, w, n, cardQ;
 
    while (T--){
        // Read height, width, and number of cards needed
        scanf("%d %d %d", &h, &w, &n);
 
        // Compute the maximum number of cards that can be obtained
        cardQ = canMake(h, w, 1);
        
        // Check if the available pieces are enough
        printf("%s\n", (cardQ >= n) ? "YES" : "NO");
    }
 
    return 0;
}
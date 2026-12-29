class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int children = numChildren + 1; // Include Bob at the back
        int adults = numAdults;
        int time = 0;

        while (true) {
            // Adults take up to 4 candies; any unused share goes to children
            int givenToAdults = min(adults, 4);
            int childCandies = 8 + (4 - givenToAdults);

            // Serve the children's queue
            children -= childCandies;
            if (children <= 0) {
                return time;
            }

            // Bob is still waiting; advance to the next bag
            adults -= givenToAdults;
            time += 5;
        }
    }
};
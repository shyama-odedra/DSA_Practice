class Solution {
public:
    int minFlips(int a, int b, int c) {
        int flips = 0;

        for (int i = 0; i < 32; ++i) {
            int bitA = (a >> i) & 1;
            int bitB = (b >> i) & 1;
            int bitC = (c >> i) & 1;

            if (bitC == 0) {
                flips += bitA + bitB; // both 1s must be flipped to 0
            } else {
                if (bitA == 0 && bitB == 0) {
                    flips++; // need at least one 1
                }
            }
        }

        return flips;
    }
};
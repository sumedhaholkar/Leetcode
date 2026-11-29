class Solution {
public:
    int minBitFlips(int start, int goal) {
        int differentBits = start ^ goal;
        int flips = 0;
         for (int bit = 0; bit < 32; bit++) {
            flips += (differentBits & 1);
            differentBits >>= 1;
        }
        return flips;
    }
};
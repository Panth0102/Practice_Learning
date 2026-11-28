// # Reverse Bits
#include<iostream>
using namespace std;
class Solution {
    public:
        int reverseBits(uint32_t n) {
            int result = 0;
            for (int i = 0; i < 32; i++) {
                int bit = n & 1;       
                result = (result << 1) | bit; 
                n = n >> 1;           
            }
            return result;
        }
    };
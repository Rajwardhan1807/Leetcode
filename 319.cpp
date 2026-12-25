#include <iostream>
using namespace std;

class Solution {
public:
    int bulbSwitch(int n) {
        int i = 0;

        while ((i + 1) <= n / (i + 1)) {
            i++;
        }

        return i;
    }
};
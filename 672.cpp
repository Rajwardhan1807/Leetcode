class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);
        presses = min(presses, 4);

        unordered_set<int> states;

        for(int mask = 0; mask < 16; mask++){
            int count = __builtin_popcount(mask);

            if(count > presses || (presses - count) % 2 != 0){
                continue;
            }

            int state = 0;

            for(int i = 0; i < n; i++){
                 int on = 1;

                if (mask & 1) on ^= 1;
                if ((mask & 2) && (i + 1) % 2 == 0) on ^= 1;
                if ((mask & 4) && (i + 1) % 2 == 1) on ^= 1;
                if ((mask & 8) && i % 3 == 0) on ^= 1;

                if (on) state |= (1 << i);
            }

            states.insert(state);
        }
        return states.size();
    }
};
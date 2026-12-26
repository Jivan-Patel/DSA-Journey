class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(100, false);
        for(int i = 0; i < bulbs.size(); i++) {
            state[bulbs[i] - 1] = !state[bulbs[i] - 1];
        }

        vector<int> onBulbs;
        for(int i = 0; i < state.size(); i++) {
            if (state[i]) onBulbs.push_back(i + 1);
        }

        return onBulbs;
    }
};
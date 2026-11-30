class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        st.push_back(asteroids[0]);

        for(int i = 1; i < asteroids.size(); i++) {
            while(!st.empty() && st.back() > 0 && asteroids[i] < 0 && abs(st.back()) < abs(asteroids[i])) {
                st.pop_back();
            }
            if(!st.empty() && st.back() > 0 && asteroids[i] < 0 && st.back() + asteroids[i] == 0) {
                st.pop_back();
            }
            else if(st.empty() || !(st.back() > 0 && asteroids[i] < 0)) {
                st.push_back(asteroids[i]);
            }
        }

        return st;
    }
};
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> mpp;
        vector<int> on_bulbs;

        for (int i = 0; i < bulbs.size(); i++) {

            mpp[bulbs[i]] ^= 1;
        }
        for (const auto it : mpp) {
            if (it.second == 1)
                on_bulbs.push_back(it.first);
        }

        return on_bulbs;
    }
};
class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> myvec;
        int current = 1;

        for (auto x : target) {
            while (current < x) {
                myvec.push_back("Push");
                myvec.push_back("Pop");
                current++;
            }
            myvec.push_back("Push");
            current++;
        }

        return myvec;
        
    }
};
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // use a dict
        std::map<int, int> numCount;
        for (int n : nums) {
            if (numCount.contains(n)) {
                numCount[n] = numCount[n] + 1;
            } else {
                numCount.insert({n,1});
            }
        }
        for (int n : nums) {
            if (numCount[n] > 1) return true;
        }
        return false;
    }
};
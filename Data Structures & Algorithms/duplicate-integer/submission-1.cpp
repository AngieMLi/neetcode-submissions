class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // use a dict
        std::map<int, int> numCount;
        for (int n : nums) {
            if (numCount.contains(n)) {
                return true;
            } else {
                numCount.insert({n,1});
            }
        }
        return false;
    }
};
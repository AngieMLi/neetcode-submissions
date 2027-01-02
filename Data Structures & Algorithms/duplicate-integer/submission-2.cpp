class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // use an unordered set
        std::unordered_set<int> numSeen;
        for (int n : nums) {
            // no dupes in an unordered set!
            // so if u arent inserting this one, its a duplicate!
            if (!numSeen.insert(n).second) {
                return true;
            }
        }
        return false;
    }
};
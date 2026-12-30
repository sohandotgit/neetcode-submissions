class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> countmap;

        for(int num: nums) {
            if (countmap.count(num) == 0) {
                countmap[num] = 1;
            } else {
                return true;
            }
        }

        return false;
    }
};
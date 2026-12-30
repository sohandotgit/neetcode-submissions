class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> countmap;
        vector<int> twoNumbers;

        for (int i=0; i<nums.size(); i++) {
            countmap[nums[i]] = i;
        }

        for(int i; i<nums.size(); i++) {

            int diff = target - nums[i];
            twoNumbers.clear();
            twoNumbers.push_back(i);

            if (countmap.count(diff) == 1) {
                if (countmap[diff] == i)
                    continue;
                    
                twoNumbers.push_back(countmap[diff]);
                break;
            }
        }
        
        return twoNumbers;
    }
};

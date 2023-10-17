class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> values{};

        for(int i = 0; i< nums.size(); ++i)
        {
            
            if(nums[i] > target)
            continue;

            int rem = target - nums[i];

            for(int j = (i+1); j< nums.size(); ++j)
            {
                if (nums[j] == rem)
                {
                    values.push_back(i);
                values.push_back(j);
                    return values;
                }
                
                
            }

        }
    return values;

    }
};
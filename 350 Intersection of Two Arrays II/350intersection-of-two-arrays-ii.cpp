class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> freq;
    vector<int> result;

    // Populate frequency hash table with nums1
    for (int num : nums1) {
        freq[num]++;
    }

    // Check if each element in nums2 is in freq hash table
    // If it is, add it to the result and decrement its frequency in freq
    for (int num : nums2) {
        if (freq[num] > 0) {
            result.push_back(num);
            freq[num]--;
        }
    }

    return result;
    }
};
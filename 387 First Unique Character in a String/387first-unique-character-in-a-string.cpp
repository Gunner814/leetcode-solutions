class Solution {
public:
    int firstUniqChar(string s) {
         unordered_map<char, int> freq;
    
    // count frequency of each character
    for (char c : s) {
        freq[c]++;
    }
    
    // find first character with frequency 1
    for (int i = 0; i < s.length(); i++) {
        if (freq[s[i]] == 1) {
            return i;
        }
    }
    
    return -1;  // no non-repeating character found
    }
};
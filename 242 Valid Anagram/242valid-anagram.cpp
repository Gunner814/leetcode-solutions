class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> freq;
    
    // count frequency of each character in s
    for (char c : s) {
        freq[c]++;
    }
    
    // decrement frequency count of each character in t
    for (char c : t) {
        if (freq[c] > 0) {
            freq[c]--;
        } else {
            return false;  // character not found in s or frequency count is already 0
        }
    }
    
    // check if all character frequencies are 0
    for (auto p : freq) {
        if (p.second != 0) {
            return false;  // character frequency in s and t is not the same
        }
    }
    
    return true;  // s and t are anagrams
    }
};
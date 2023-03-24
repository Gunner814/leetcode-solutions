class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> freq;
    
    // count frequency of each character in magazine
    for (char c : magazine) {
        freq[c]++;
    }
    
    // decrement frequency count of each character in ransomNote
    for (char c : ransomNote) {
        if (freq[c] > 0) {
            freq[c]--;
        } else {
            return false;  // character not found in magazine or frequency count is already 0
        }
    }
    
    return true;  // all characters in ransomNote can be constructed from magazine
    }
};
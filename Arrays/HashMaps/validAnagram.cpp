class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> freq;
        
        for (char c : s) {
            freq[c]++;
        }
        for (char c : t) {
            freq[c]--;
            if (freq[c] < 0) {
                return false;
            }
        }
        return true;
    }
};

//    OR

/*class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        int freq[26] = {0};
        
        for (char c : s) {
            freq[c - 'a']++;
        }
        for (char c : t) {
            freq[c - 'a']--;
            if (freq[c - 'a'] < 0) {
                return false;
            }
        }
        return true;
    }
};*/

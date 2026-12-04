class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> freqS;
        unordered_map<char, int> freqt;

        for (char ch : s) {
            freqS[ch]++;
        }

        for (char ch: t ) {
            freqt[ch]++;
        }

        return freqS == freqt;
    }
};

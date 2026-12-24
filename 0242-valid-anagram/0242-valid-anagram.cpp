class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> mp;

        for (char val : s) {
            if (mp.count(val)) {
                mp[val]++;
            }
            else {
                mp.insert({val, 1});
            }
        }

        for (char val : t) {
            if (mp.count(val)) {
                mp[val]--;
            }
            else {
                return false;
            }
        }

        for (auto p : mp) {
            if (p.second != 0) {
                return false;
            }
        }

        return true;
    }
};
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;

        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }

        int M = 0;

        for (auto it = s.begin(); it != s.end(); it++) {

            int curr = *it;

            // Check whether curr is the starting element
            if (s.find(curr - 1) == s.end()) {

                int count = 1;

                while (s.find(curr + 1) != s.end()) {
                    curr++;
                    count++;
                }

                M = max(M, count);
            }
        }

        return M;
    }
};
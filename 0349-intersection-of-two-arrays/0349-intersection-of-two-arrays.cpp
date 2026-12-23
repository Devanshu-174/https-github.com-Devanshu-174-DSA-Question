class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        unordered_set<int> s;

        for(int val:nums1){
            s.insert(val);
        }

        for(int val:nums2){
            if(s.count(val)){
                ans.push_back(val);
                s.erase(val);
            }
        }

        return ans;
    }
};
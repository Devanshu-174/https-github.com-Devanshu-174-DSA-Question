class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        unordered_map<int,int> mp;

        for(int val:nums1){
            if(mp.count(val)){
                mp[val]++;
            }
            else{
                mp.insert({val,1});
            }
        }

        for(int val:nums2){
            if(mp.count(val) && mp[val]>0){
                ans.push_back(val);
                mp[val]--;
            }
        }

        return ans;
    }
};
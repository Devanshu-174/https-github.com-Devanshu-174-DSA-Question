class Solution {
public:
    static bool compare(pair<int,int> &p1,pair<int,int> &p2){
        return p1.second>p2.second;
    }
    int majorityElement(vector<int>& nums) {
        vector<pair<int,int>> v;
        map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            int key=nums[i];
            if(mp.find(key)!=mp.end()){
                mp[key]++;
            }
            else{
                mp[key]=1;
            }
        }

        for(auto p:mp){
            v.push_back(p);
        }

        sort(v.begin(),v.end(),compare);

        return v[0].first;
    }
};
class Solution {
public:

    static bool compare(pair<int,int> a,pair<int,int> b){
        if(a.second==b.second){
            return a.first>b.first;
        }
        return a.second<b.second;
    }

    vector<int> frequencySort(vector<int>& nums) {
        vector<pair<int,int>> v;
        map<int,int> mp;
        vector<int> ans;

        for(int i=0;i<nums.size();i++){
            int key=nums[i];
            if(mp.find(key)!=mp.end()){
                mp[key]++;
            }
            else{
                mp.insert({key,1});
            }
        }

        for(auto p:mp){
            v.push_back(p);
        }

        sort(v.begin(),v.end(),compare);

        for(auto p:v){
            while(p.second>0){
                ans.push_back(p.first);
                p.second--;
            }
        }

        return ans;
    }
};
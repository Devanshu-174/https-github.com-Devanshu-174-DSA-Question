class Solution {
public:

    static bool compare(pair<char,int> a,pair<char,int> b){
        return a.second>b.second;
    }

    string frequencySort(string s) {
        vector<pair<char,int>> v;
        map<char,int> mp;
        string ans="";

        for(char val:s){
            if(mp.count(val)){
                mp[val]++;
            }
            else{
                mp[val]=1;
            }
        }

        for(auto p:mp){
            v.push_back(p);
        }

        sort(v.begin(),v.end(),compare);

        for(auto p:v){
            while(p.second>0){
                ans+=p.first;
                p.second--;
            }
        }

        return ans;
    }
};
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       vector<pair<string,string>> v;
       for(auto &s : strs){
       string t = s;
       sort(t.begin(),t.end());
       v.push_back({t,s});
       }
       sort(v.begin(),v.end());
       vector<vector<string>> ans;
       for(int i = 0;i<v.size();){
       vector<string>grp;
       int j = i;
       while(j<v.size() && v[j].first==v[i].first){
        grp.push_back(v[j].second);
        j++;
       }
    ans.push_back(grp);
    i=j;
       }


        return ans;
    }
};

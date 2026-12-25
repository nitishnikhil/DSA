class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
     unordered_map<string, int> mp;
     //count wor frequency
     for(string str: words){
        mp[str]++;
     }   


     vector<pair<string, int>> vec;

     for(auto &it: mp){
        vec.push_back({it.first, it.second});
     }
      //define comparator
     auto lambda= [](pair<string, int> &p1, pair<string,int> &p2){
        if(p1.second==p2.second)
        return p1.first < p2.first;
        else
        return p1.second> p2.second;
     };
     sort(vec.begin(), vec.end(), lambda);
     
     vector<string> ans(k);
     int i=0;
     while(i<k){
        ans[i] =vec[i].first;
        i++;
     }
     return ans;
    }
};
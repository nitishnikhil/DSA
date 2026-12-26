class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(101,0);
        for(int i=0; i<bulbs.size(); i++){
            int x=bulbs[i];
            if(bulb[x]==0)
            bulb[x]=1;
            else
            bulb[x]=0;
        }
        vector<int> ans;
        for(int i=1; i<=100; i++){
            if(bulb[i]==1)
            ans.push_back(i);
        }
        return ans;
    }
};
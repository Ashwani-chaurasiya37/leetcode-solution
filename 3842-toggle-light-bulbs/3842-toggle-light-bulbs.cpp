class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         set<int>S;
         for(int x:bulbs)
            if(S.erase(x)==0)
            S.insert(x);
         return {S.begin(),S.end()};
    }
};
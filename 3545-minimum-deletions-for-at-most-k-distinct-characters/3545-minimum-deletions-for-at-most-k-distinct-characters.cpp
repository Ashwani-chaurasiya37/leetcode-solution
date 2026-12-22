class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char ch:s)
        freq[ch-'a']++;
        vector<int>ans;
        for(int x:freq){
            if(x>0)
            ans.push_back(x);
        }
        sort(ans.begin(),ans.end());
         int res=0;
         for(int i=0;i<(int)ans.size()-k;i++){
            res+=ans[i];
         }
          return res;
    }
};
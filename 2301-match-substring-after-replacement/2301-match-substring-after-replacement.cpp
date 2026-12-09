// approach :Sliding Window + O(1) Mapping Resolution

//step-1:use map 2D array map[256][256]
//step-2:sliding window
//step-3:validation for comapare the each window ,to character and if match return true,false; 

class Solution {
public:
    //validation ke liye function 
    bool check(string &sub,string &win,bool mp[256][256]){   
        for(int i=0;i<sub.size();i++){
            if(sub[i]==win[i]) continue;
            if(!mp[sub[i]][win[i]]) return false;
        }
        return true;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& map) {
        int n=s.size(),m=sub.size();
        if(m>n) return false;
        bool mp[256][256]={};
        for(auto &v:map) mp[v[0]][v[1]]=true;
          for(int i=0;i<=n-m;i++){
            string win=s.substr(i,m);
            if(check(sub,win,mp))
                return true;
        }
        return false;
    }
};

class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size();
        map<char, vector<long long>> mp;
        for (long long i = 0; i < n; i++) {
            mp[s[i]].push_back(i);
        }

        long long c = 0;
        for (auto& [_, v] : mp) {
            long long prev = -1;
            for (long long i : v) {
                c += (i - prev) * (n - i); // left choices * right choices
                prev = i;
            }
        }
        return c;
    }
};
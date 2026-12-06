class Solution {
public:
    //Date 6 Dec 2026
    //preparing info 
    int findContentChildren(vector<int>& g, vector<int>& s) {

        int n = g.size();
        int m = s.size();
        int child = 0, cookie = 0;

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        while (child < n && cookie < m) {
            if (g[child] <= s[cookie]) {
                child++;      // this cookie satisfies the child
            }
            cookie++;         // either way, move to the next cookie
        }
        return child;
    }
        
};
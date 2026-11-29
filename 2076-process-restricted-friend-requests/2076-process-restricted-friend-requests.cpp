class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int>par(n,0);
        for(int i=1;i<n;i++)par[i]=i;
        vector<bool>ans;
        for (const auto& r : requests) {
            int u = r[0];
            int v = r[1];
            ans.push_back(canunion(par,u,v,restrictions));
        }
        return ans;
    }
    int find(vector<int>& par,int x){
        if(par[x]!=x){
            par[x]=find(par,par[x]);
        }
        return par[x];
    }
    bool canunion(vector<int>& par,int x,int y,vector<vector<int>>& restrictions){
        int parx=find(par,x),pary=find(par,y);
        if(parx==pary)return true;
        for (const auto& r : restrictions) {

            int a = find(par, r[0]);
            int b = find(par, r[1]);

            if ((a == parx && b == pary) ||
                (a == pary && b == parx)) {
                return false;
            }
        }

        par[pary] = parx;
        return true;

    }

};
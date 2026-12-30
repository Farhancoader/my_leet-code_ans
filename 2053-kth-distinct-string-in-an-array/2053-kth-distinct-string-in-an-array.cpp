class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(int i =0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        int z=0;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1)z++;
            if(z==k)return arr[i];
        }
        return "";
    }
};
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        //optimal
        int first = edges[0][0];
        int second = edges[0][1];
        if(first == edges[1][0] || first == edges[1][1]){
            return first;
        }
        return second;


        /*//Brute-force
        int n = edges.size();
        unordered_map<int,int>mpp;
        for(int i=0; i<edges.size(); i++){
            int first = edges[i][0];
            int second = edges[i][1];
            mpp[first]++;
            mpp[second]++;
        }
        int ans;
        for(auto it : mpp){
            if(it.second == n){
                ans = it.first;
            }
        }
        return ans;*/
    }
};
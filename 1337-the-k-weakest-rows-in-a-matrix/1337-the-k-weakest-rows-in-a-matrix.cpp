class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        set<pair<int,int>>st;
        for(int i=0; i<n; i++){
            int cnt = count(mat[i].begin() , mat[i].end(), 1);
            st.insert({cnt,i});  //set stores in sorted order by cnt
        }
        vector<int> ans;
        for(auto it : st){
            if(k==0){break;}
            ans.push_back(it.second);
            k--;
        }
        return ans;
    }
};
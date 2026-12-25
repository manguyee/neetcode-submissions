class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int px=0,py=0,m=matrix.size(),n=matrix[0].size();
        cout<<m<<n;
        while(px<n&&py<m){
            if(matrix[py][px]==target) return true;
            else if(py<m-1&&matrix[py+1][px]<=target) py++;
            else px++;
        }
        return false;
    }
};

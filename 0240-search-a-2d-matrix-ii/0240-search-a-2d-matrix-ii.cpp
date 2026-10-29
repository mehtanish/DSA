class Solution {
public:
    bool searchMatrix(vector<vector<int>>& v, int target) {
        
        int m = v.size();
        int n=v[0].size();
        int row =0; int col= n -1;
        while(row<m && col>-1){
            int temp = v[row][col];
            if(temp==target) return true;
            else if(target>temp) row++;
            else col--;
        }
        
        return false;
    
    }
};
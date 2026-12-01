class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int m = matrix.size();
        int n = matrix[0].size();
        int mat_low = 0;
        int mat_high = m -1;

        while (mat_low<=mat_high){
            int mat_mid = mat_low + (mat_high- mat_low)/2;
            int range_start = matrix[mat_mid][0];
            int range_end = matrix[mat_mid][n-1];

            if (target >= range_start && target <= range_end){
                int elem_low = 0;
                int elem_high = n-1;

                while(elem_low<=elem_high){
                    int elem_mid = elem_low + (elem_high-elem_low)/2;
                    int element = matrix[mat_mid][elem_mid];

                    if (element == target) return true;
                    else if(target>element){
                        elem_low = elem_mid +1;
                    }
                    else{
                        elem_high = elem_mid -1;
                    }
                }
                return false;
            }
            else if (target > range_end){
                mat_low = mat_mid +1;
            }
            else {
                mat_high = mat_mid -1;
            }
        }
        return false;
    }
};

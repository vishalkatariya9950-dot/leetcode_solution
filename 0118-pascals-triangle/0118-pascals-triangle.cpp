class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;//store the complete pascal's triangles
    //    outer loop creates each row
    for(int i = 0;i<numRows;i++){
        //create a row of size i +1
        //intially evaery element is 1
            vector<int>row(i+1,1);
            //calculate only middle element
            for(int j =1;j<i;j++){
                //add two elements from previous row
                row[j] = ans[i-1][j-1]+ans[i-1][j];
            }
            //add the completed row to answer
            ans.push_back(row);
        }
        return ans;
    }
};
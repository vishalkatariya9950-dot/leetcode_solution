class Solution {
public:
    vector<int> getRow(int rowIndex) {
        //create vector of size rowIndex +1
        //intially all element are 1
        vector<int>ans(rowIndex + 1,1);

     //generate each row
        for(int i = 1;i<=rowIndex;i++){
            //update from right to left
            for(int j = i-1;j>=1;j--){
                ans[j] =ans[j] +ans[j-1];
            }
        }
        return ans;
    }
};
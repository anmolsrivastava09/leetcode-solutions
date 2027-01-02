class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> result;
        vector<int> prevRow;
        for(int i=0;i<=numRows-1;i++) {
            vector<int>row(i+1,1);
            for(int j=1;j<=i-1;j++) {
                row[j]= prevRow[j-1] + prevRow[j];
            }
            result.push_back(row);
            prevRow= row;
        }
        return result;
    }
};
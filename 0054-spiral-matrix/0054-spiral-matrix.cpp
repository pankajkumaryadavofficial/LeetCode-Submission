class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
            vector<int>spiral;
    int rowStart=0, rowEnd=matrix.size()-1;
    int colStart=0, colEnd=matrix[0].size()-1;
    while(rowStart<=rowEnd && colStart<=colEnd){
        for(int j=colStart; j<=colEnd; j++){
            spiral.push_back(matrix[rowStart][j]);

        }
        rowStart++;
        for(int i=rowStart; i<=rowEnd; i++){
            spiral.push_back(matrix[i][colEnd]);
        }
        colEnd--;
        if(rowStart<=rowEnd){
            for(int j=colEnd; j>=colStart; j--){
                spiral.push_back(matrix[rowEnd][j]);
            }
            rowEnd--;

        }
        if(colStart<=colEnd){
            for(int i=rowEnd; i>=rowStart; i--){
                spiral.push_back(matrix[i][colStart]);
            }
            colStart++;

        }
    }
    return spiral;
        
    }
};
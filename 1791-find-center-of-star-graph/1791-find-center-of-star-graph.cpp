class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans=0;
        int firstElem=edges[0][0];
        int secondElem=edges[0][1];
        int thirdElem=edges[1][0];
        int fourthElem=edges[1][1];
        if(firstElem==thirdElem ||firstElem==fourthElem) ans=firstElem;
        else if(secondElem==thirdElem ||secondElem==fourthElem) ans=secondElem;

        return ans;


    }
};
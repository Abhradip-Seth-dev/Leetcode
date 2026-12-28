class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int lines = 1;
        int currPixel = 0;

        for (int i = 0; i < s.size(); i++) {
            int charWidth = widths[s[i] - 'a'];

            if (currPixel + charWidth <= 100) {
                currPixel += charWidth;
            } 
            else {
                lines++;
                currPixel = charWidth;
            }
        }

        return {lines, currPixel};
    }
};
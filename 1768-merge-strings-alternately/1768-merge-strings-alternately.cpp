class Solution {
public:
    string mergeAlternately(string word1, string word2) {

        string s3;
        int i=0;
        int j=0;
        while(i<word1.length() || j<word2.length()){
            if(word1[i]!='\0'){
                s3+=word1[i];
                i++;
            }
            if(word2[j]!='\0'){
            s3+=word2[j];
            j++;
            }
        }
        return s3;
    }
};
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i = 0, j = 0;
        string s;
        while(i < word1.size() && j < word2.size()){
            s.push_back(word1[i]);
            s.push_back(word2[j]);
            i++; j++;
        }
        if(word1.size()>word2.size()){
            for(i;i<word1.size();i++){
                s+=word1[i];
            }
        }
        else{
            for(j;j<word2.size();j++){
                s+=word2[j];
            }
        }
        return s;
    }
};
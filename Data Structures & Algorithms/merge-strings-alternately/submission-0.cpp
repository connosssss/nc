class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        
        bool w1 {true};
        int w1p {}, w2p {};
        string res {};
        while(w1p < word1.size() and w2p < word2.size()){
            if(w1){
                res += word1[w1p];
                w1p++;
                w1 = !w1;
                continue;
            } 

            res += word2[w2p];
            w2p++;
            w1 = !w1;
        }

        if(w1p >= word1.size() && w2p < word2.size()){
            while(w2p < word2.size()){
                res += word2[w2p];
                w2p++;
            }
        }
        else if(w1p < word1.size() && w2p >= word2.size()){
            while(w1p < word1.size()){
                res += word1[w1p];
                w1p++;
            }
        }

        return res;
    }
};
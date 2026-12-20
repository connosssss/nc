class Solution {
public:
    string addBinary(string a, string b) {
        string larger = a.size() > b.size() ? a : b;
        
        string res (larger.size(), '0');
        bool carry {false};

        cout<<larger<< " "<<res<<endl;

        int offset = larger.size() - min(a.size(), b.size());

        for(int i {offset}; i< res.size(); ++i){
            string& temp = larger == a ? b : a;

            res[i] = temp[i-offset];
        }
        
        cout<<res<< endl;

        for(int i = larger.size()-1; i>= 0; --i){
            
            if(carry){  
                if(larger[i] == '1' && res[i] == '1'){
                    continue;
                }
                else if(res[i] == '0' and larger[i] == '0'){
                    res[i] = '1'; 
                    carry = false;
                    continue;
                }
                else{
                    res[i] = '0';
                    continue;
                }

            }


            if(larger[i] == '1' and res[i] == '1'){
                carry = true;
                res[i] = '0';
            }
            else if(larger[i] == '0' and res[i] == '0'){
                continue;
            }
            else{
                res[i] = '1';
            }
        }

        if(carry) res = '1' + res;
        return res;
    }
};
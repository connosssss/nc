class Solution {
public:
    string simplifyPath(string path) {
        vector<string> res {};


        int size = path.size();

       // if(path[size - 1] == '/') return "/";

        

        for(int i {}; i < size; ++i){
            if(path[i] == '/') continue;

            string name {};
            while(i < size and path[i] != '/'){
                name += path[i++];
            }

            if(name == ".") continue;
            else if(name == ".."){
                if(!res.empty()) res.pop_back();
            }
            else res.push_back(name);
        }
        


        if(res.size() == 0) return "/";
        string final {};

        for(string thing : res){
            final += "/";
            final += thing;
        }

        return final;
    }
};
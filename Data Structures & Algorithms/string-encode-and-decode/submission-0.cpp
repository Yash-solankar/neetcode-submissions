class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";
        for(int i=0; i<strs.size(); i++){
            string size = to_string(strs[i].size());
            encoded_string+=size;
            encoded_string+='#';
            encoded_string+=strs[i];
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i=0;
        while(i<s.size()){
            string size = "";
            while(i < s.size() && s[i] != '#'){
                size+=s[i];
                i++;
            }
            int len = stoi(size);
            i++;
            string str = s.substr(i, len);
            i+=len;
            ans.push_back(str);
        }
        return ans;

    }
};

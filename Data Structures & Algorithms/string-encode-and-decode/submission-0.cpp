class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for(string s:strs){
            int size=s.length();
            ans.append(to_string(size));
            ans.push_back('#');
            ans+=s;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i=0;
        while(i<s.length()){
            int j=i;
            while(s[j]!='#')
                j++;
            int size=stoi(s.substr(i,j-i));
            i=j+1;
            j=i+size;
            ans.push_back(s.substr(i,size));
            i=i+size;
        }
        return ans;
    }
};

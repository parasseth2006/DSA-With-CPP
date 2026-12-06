class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        vector<string>words;
        string word;
        while (ss >> word) {
            words.push_back(word);
        }
        string temp = "";
        string token;
        string ans;
        for(auto word: words){
            bool found = 0;
            for(char ch: word){
                if(ch == '#'){
                    found = 1;
                }
                else if(found){
                    token.push_back(ch);
                }
                else{
                     temp.push_back(ch);
                }
            }
            int t = stoi(token);
            for(char ch: temp){
                char prevChar = (ch - 'a' - t % 26 + 26) % 26 + 'a';
                ans.push_back(prevChar);
            }
            token = "";
            temp = "";
            ans.push_back(' ');
        }
        ans.pop_back();
        return ans;
    }
};
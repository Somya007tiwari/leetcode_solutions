class Solution {
public:
    string reverseWords(string s) {
        int n = s.size(); //15
        int i = n - 1;
        string ans ="";
        while(i>=0){
        while(i>=0 && s[i] == ' '){ //skip extra spaces
            i--;
            }
            if(i<0) break;
            int end = i;//store ending index
            while(i >= 0 && s[i] != ' '){
                i--;
                }
                string word = s.substr(i+1,end-i);
                if(ans.size()>0){
                    ans += ' ';
                    }
                    ans += word;
                    }
                    return ans;
                    }
};
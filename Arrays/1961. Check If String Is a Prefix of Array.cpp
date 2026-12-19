// 1961. Check If String Is a Prefix of Array

// METHOD 1:-
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int len = words.size();

        int start = 0;

        int mini = 21;
        int maxi = 0;
        for (int k = 0; k < words.size(); k++) {
            if (words[k].size() < mini)
                mini = words[k].size();

            maxi += words[k].size();
        }

        if (n < mini)
            return false;
        if (n > maxi)
            return false;

        int size = n;

        for (int i = 0; i < len; i++) {

            int word_size = words[i].size();

            if(size < word_size) return false;

            if(size == 0 && start == n) return true;
                for (int j = 0; j < words[i].size(); j++) {


                    if(s[start] != words[i][j]){
                        return false;
                    }

                    else{
                        start++;
                        size--;
                    }

                    if(size == 0 && start == n) return true;

                }
        
        }

        return true;
    }
};


// METHOD 2:-

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string x="";
        for(int i=0;i<words.size();i++)
        {
            x+=words[i];
            if(x==s)
            {
                return 1;
            }
        }
        return 0;
    }
};

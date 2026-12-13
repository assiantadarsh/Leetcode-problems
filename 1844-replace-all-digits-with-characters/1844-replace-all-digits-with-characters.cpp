class Solution {
public:
    string replaceDigits(string s) {

        for(int i = 1; i < s.length(); i++){

            if(s[i] >= '0' && s[i] <= '9'){

                int d = s[i] - '0';

                char ans = s[i - 1] + d;

                s[i] = ans;
            }
        }

        return s;
    }
};
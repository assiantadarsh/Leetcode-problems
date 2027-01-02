class Solution {
public:
    int secondHighest(string s) {

        int n = s.length();

        int max = -1;
        int sec_max = -1;

        for(int i = 0; i < n; i++){

            if(s[i] >= 'a' && s[i] <= 'z') continue;

            else{

                int digit = s[i] - '0';

                if(max < digit){
                    sec_max = max;
                    max = digit;
                }

                else if(sec_max < digit && max != digit) {
                    sec_max = digit;
                }
            }
        }

        return sec_max;
        
    }
};
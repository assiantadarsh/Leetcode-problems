
class Solution {
public:
    string addStrings(string num1, string num2) {

        int n = num1.length();
        int m = num2.length();

        int i = n - 1;
        int j = m - 1;

        int rem = 0;
        string ans = "";

        while(i >= 0 && j >= 0) {

            int add = (num1[i] - '0') + (num2[j] - '0') + rem;

            rem = add / 10;

            ans += to_string(add % 10);

            i--;
            j--;
        }

        while(i >= 0) {

            int add = (num1[i] - '0') + rem;

            rem = add / 10;

            ans += to_string(add % 10);

            i--;
        }

        while(j >= 0) {

            int add = (num2[j] - '0') + rem;

            rem = add / 10;

            ans += to_string(add % 10);

            j--;
        }

        if(rem > 0) {
            ans += to_string(rem);
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

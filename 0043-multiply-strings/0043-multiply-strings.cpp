
class Solution {
public:
    string multiply(string num1, string num2) {

        int n1 = num1.length();
        int n2 = num2.length();

        if (num1 == "0" || num2 == "0") return "0";

        vector<int> ans(n1 + n2, 0);

        for (int i = n1 - 1; i >= 0; i--) {
            for (int j = n2 - 1; j >= 0; j--) {

                int mul = (num1[i] - '0') * (num2[j] - '0');

                int sum = mul + ans[i + j + 1];

                ans[i + j + 1] = sum % 10;
                ans[i + j] += sum / 10;
            }
        }

        string result = "";

        for (int i = 0; i < n1 + n2; i++) {
            if (result.empty() && ans[i] == 0) continue;

            result += to_string(ans[i]);
        }

        return result;
    }
};

class Solution {
public:
    string addBinary(string a, string b) {
        if (b.size() < a.size())
            b = string(a.size() - b.size(), '0') + b;
        else
            a = string(b.size() - a.size(), '0') + a;

        bool carry = false;
        for (int i = a.size(); 0 <= i; --i) {
            string sum = string(1, a[i]) + b[i];

            if (sum == "11") {
                if (carry) continue;
                carry = true; a[i] = '0';
                continue;
            }

            if (sum == "10" || sum == "01") {
                if (!carry) { a[i] = '1'; continue; }
                a[i] = '0';
                continue;
            }
                
            if (carry) {
                a[i] = '1';
                carry = false;
            }
        }
        if (carry)
            return '1' + a;
        return a;
    }
};
class Solution {
public:
    string reverseVowels(string s) {
        int start = 0;
        int end = s.size() - 1;
        int temp , curr;

        while (start < end) {
            if (tolower(s[start]) == 'a' || tolower(s[start]) == 'e' ||
                tolower(s[start]) == 'i' || tolower(s[start]) == 'o' ||
                tolower(s[start]) == 'u') {
            } else {
                start++;
                continue;
            }
            if (tolower(s[end]) == 'a' || tolower(s[end]) == 'e' ||
                tolower(s[end]) == 'i' || tolower(s[end]) == 'o' ||
                tolower(s[end]) == 'u') {
            } else {
                end--;
                continue;
            }
            temp = s[start];
            s[start] = s[end];
            s[end] = temp;

            start++;
            end--;
        }
        return s;
    }
};
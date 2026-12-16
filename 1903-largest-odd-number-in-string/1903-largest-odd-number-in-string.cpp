class Solution {
public:
    string largestOddNumber(string num) {
        int ind = -1;
        int n = num.size();
        for(int i = n-1; i>=0; i--){
            if((num[i]-'0') % 2 == 1){
                ind = i;
                break;
            }
        }
        if(ind == -1) return "";

        int start = 0;
        while(start < n && num[start] == '0'){
            start++;
        }

        return num.substr(start, ind - start + 1);
    }
};
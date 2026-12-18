class Solution{	
	public:
		string longestCommonPrefix(vector<string>& str){
			string ans = "";
            for(int i = 0; i<str[0].size(); i++){
                for(int j = 0; j<str.size()-1; j++){
                    if(i>=str[j+1].size() || str[j][i] != str[j+1][i]) return ans;
                }
                ans += str[0][i];
            }
            return ans;
		}
};
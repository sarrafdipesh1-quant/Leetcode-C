class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int i, j, size = strs[0].length(), pre = 0 ;
        string str = "";
        for(i = 0 ; i < strs.size() - 1 ; i++)
        {
            pre = 0 ;
            for(j = 0 ; j < strs[i].length() ; j++)
            {
                if(strs[i][j] == strs[i + 1][j])
                    pre++ ;
                else
                    break ;
            }
            if(pre < size)
                size = pre ;
        }
        for(i = 0 ; i < size ; i++ )
        {
            str.push_back(strs[0][i]);
        }
        return str ;
    }
};
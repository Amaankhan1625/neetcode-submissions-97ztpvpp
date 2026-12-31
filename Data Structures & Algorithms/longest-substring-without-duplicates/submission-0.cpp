class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int right = 0 ;
        int n = s.length() ;
        int max_len =  0;

        unordered_map<char,int> mpp ;

        while(right < n)
        {
            mpp[s[right]]++ ;

            if(mpp[s[right]] == 2)
            {
                while(mpp[s[right]] > 1)
                {
                    mpp[s[left]] -- ;
                    left++ ;
                }
            }
            max_len = max(max_len,right-left+1) ;
            right++ ;
        }

        return max_len ;
    }
};

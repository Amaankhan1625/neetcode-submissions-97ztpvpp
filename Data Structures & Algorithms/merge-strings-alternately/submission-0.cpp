class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.size() ;
        int m = word2.size() ;
        int i = 0 ;
        int j = 0;

        string ans = "" ;


        while(i < n && j < m)
        {
           ans=ans + word1[i] ;
           i++ ;

           ans = ans + word2[j] ;
           j++ ;
        }

       while(i < n || j < m)
       {
         if(i < n)
        {
            ans=ans+ word1[i] ;
            i++ ;
        }
        else{
            ans = ans + word2[j] ;
            j++ ;

        }
       }

        return ans ;
    }
};
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length() ;
        sort(s1.begin(),s1.end()) ;
        int i = 0 ;

        if(s1.length() > s2.length()) return false ;

        while(i <= s2.length()-n)
        {
           string temp = s2.substr(i,n) ;

           sort(temp.begin(),temp.end()) ;

           if(s1 == temp) return true ;

           i++ ;
        }

        return false ;
    }
};

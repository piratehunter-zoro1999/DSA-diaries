class Solution {
public:
    string convert(string s, int n) {

        if(n==1 || n>s.size()){
            return s;
        }
        
        vector<string> temp(n,"");

       int i=0;
       int j=0;
       int inc=1;
       while(i<s.size()){
          
          temp[j]+=s[i];
          if(j==n-1){
            inc=-1;
          }else if(j==0){
            inc=1;
          }

          j+=inc;
          i++;
       }
       
       string ans;

       for(string e : temp){
        ans+=e;
       }

       return ans;

    }
};
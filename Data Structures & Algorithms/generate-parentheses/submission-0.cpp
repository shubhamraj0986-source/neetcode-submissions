class Solution {
public:
    void backtrack(int openB,int closeB,int n,string& par,vector<string>&ans){
        if(openB==closeB && openB==n){
            ans.push_back(par);
            return;
        }
        if(openB<n){
            par += '(';
            backtrack(openB+1,closeB,n,par,ans);
            par.pop_back();
        }
        if(closeB<openB){
            par += ')';
            backtrack(openB,closeB+1,n,par,ans);
            par.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string par;
        int openB = 0;
        int closeB = 0;
        backtrack(openB,closeB,n,par,ans);
        return ans;
        
    }
};

class Solution {
    public Boolean check(String s,int i,int j){
        char[] c = s.toCharArray();
        while(i<j){
            if(c[i]!=c[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    public boolean validPalindrome(String s) {
        char[] c = s.toCharArray();
        int i=0,j=c.length-1;
        while(i<=j){
            if(c[i]!=c[j]){
                if(check(s,i+1,j) || check(s,i,j-1)){
                    return true;
                }
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
}
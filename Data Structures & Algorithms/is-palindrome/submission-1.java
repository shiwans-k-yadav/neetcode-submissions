class Solution {
    public boolean isPalindrome(String g) {
        char[] s= g.toCharArray();
        String s1="";
        for(int i=0;i<s.length;i++){
            if(s[i]!=' ' && (Character.isLetter(s[i]) || Character.isDigit(s[i]))){
                s1+=Character.toLowerCase(s[i]);
            }
        }
        char[] s3 = s1.toCharArray();
        int i=0,j=s3.length-1;
        while(i<=j){
            if(s3[i]!=s3[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
}

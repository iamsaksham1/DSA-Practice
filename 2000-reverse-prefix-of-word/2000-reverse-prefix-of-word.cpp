class Solution {
public:
    string reversePrefix(string word, char ch) {
        int indx = -1;
        for(int i=0; i<word.size(); i++){
            if(word[i]==ch){
                indx = i;
                break;
            }
        }
        if( indx == -1){
            return word;
        }
        int l = 0;
        int r = indx;
        while(l<r){
            swap(word[l], word[r]);
            l++;
            r--;
        }
        return word;
    }
};
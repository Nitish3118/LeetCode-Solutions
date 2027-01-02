class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int seclar = -1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int d = s[i]-'0';
                if(d>largest){
                    seclar = largest;
                    largest = d;
                }else if(d<largest && d>seclar){
                    seclar=d;
                }
            }
        }
        return seclar;
    }
};

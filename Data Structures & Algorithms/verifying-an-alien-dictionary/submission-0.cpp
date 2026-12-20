class Solution {
public:
    
    bool help(string str1,string str2,map<char,int> mpp){
        int l1=str1.size(),l2=str2.size();
        for(int i=0;i<min(l1,l2);i++){
            if(str1[i]==str2[i])continue;
            else{
                if(mpp[str1[i]]>mpp[str2[i]])return false;
                return true;
            }
        }
        
        if(l1>l2)return false;
        return true;
    }
    bool isAlienSorted(vector<string>& words, string order) {
        map<char,int> mpp;
        for(int i=0;i<26;i++){
            mpp[order[i]]=i;
        }

        int n=words.size();
        for(int i=0;i<n-1;i++){
            if(help(words[i],words[i+1],mpp)==false)return false;
        }
        return true;
    }
};
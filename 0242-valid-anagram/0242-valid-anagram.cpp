class Solution {
public:
    bool isAnagram(string s, string t) {
       if(s.size()!=t.size()){
            return false;
        }
       
       /*sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        if(s==t){
            return true;
        } else{
            return false;
        } */
        unordered_map <char , int> m1;
        unordered_map <char , int> m2;
        for(auto &it : s){
            m1[it]++;
        }
        for(auto &i : t){
            m2[i]++;
        }
        for(auto &j : m1){
            if(m2.find(j.first)==m2.end()){
                return false;
            }
            if(m2.find(j.first)!=m2.end()){
                if(j.second != m2[j.first]){
                    return false;
                }
            }
        }
        return true;

    }
};
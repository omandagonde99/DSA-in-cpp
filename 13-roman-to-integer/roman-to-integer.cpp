class Solution {
public:
    int romanToInt(string s) {

          unordered_map<char, int> mp;

        mp['I'] = 1;
        mp['V'] = 5;
        mp['X'] = 10;
        mp['L'] = 50;
        mp['C'] = 100;
        mp['D'] = 500;
        mp['M'] = 1000;

        int ans = 0;
        for(int i=0; i<s.length(); i++){
            int current = mp[s[i]];

            if(i+1 <s.length() ){
                int next = mp[s[i + 1]];
                if(current<next){
                    ans -=current;
                }else{
                    ans +=current;
                }
            }
            else{
                ans+=current;
            }
        }
        return ans;
    }
};
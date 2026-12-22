class Solution {
public:
    string sortVowels(string s) 
    {
        vector<char> vowels = {'a','e','i','o','u'};
        unordered_map<char,int> mp;
        vector<char> v;

        for(char ch : s)
        {
            if(find(vowels.begin(), vowels.end(), ch) != vowels.end())
            {
                if(mp[ch] == 0)
                    v.push_back(ch);

                mp[ch]++;
            }
        }

        stable_sort(v.begin(), v.end(), [&](char a, char b)
        {
            return mp[a] > mp[b];
        });

        int idx = 0;

        for(int i = 0; i < s.size(); i++)
        {
            if(find(vowels.begin(), vowels.end(), s[i]) != vowels.end())
            {
                s[i] = v[idx];
                mp[v[idx]]--;

                if(mp[v[idx]] == 0)
                    idx++;
            }
        }

        return s;
    }
};
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        
        unordered_map<char, int>s_umap;
        unordered_map<char, int>t_umap;

        for(auto x : s){
            if(s_umap.contains(x))
                s_umap[x] += 1;
            else 
                s_umap.insert({x,1});
        }

        for(auto x : t){
            if(t_umap.contains(x))
                t_umap[x] += 1;
            else 
                t_umap.insert({x,1});
        }

        for (auto x : t)
        {
            if(s_umap[x] != t_umap[x])
                return false;
        }
        return true;
    }
};
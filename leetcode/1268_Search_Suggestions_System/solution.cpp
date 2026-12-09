class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> suggestions;

        for(int i = 0; i < searchWord.size(); i++) {
            vector<string> res;

            for(int j = 0; j < products.size(); j++) {
                if(products[j].size() > i && searchWord[i] == products[j][i]) {
                    res.push_back(products[j]);
                }
            }
            
            int j = 0;
            vector<string> suggestion;

            while(j < 3 && j < res.size()) {
                suggestion.push_back(res[j]);
                j++;
            }
            suggestions.push_back(suggestion);

            products = res;
        }

        return suggestions;
    }
};
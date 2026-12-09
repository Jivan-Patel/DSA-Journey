class Solution {
    vector<string> suggestProduct(vector<string>& products, string searchWord) {
        int len = searchWord.size();
        vector<string> res;

        for(string product : products) {
            if(product.size() >= len && searchWord == product.substr(0, len)) {
                res.push_back(product);
            }
        }

        return res;
    }
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> suggestions; 
        string curStr = "";

        for(char c : searchWord) {
            vector<string> suggestion;
            
            curStr += c;
            
            products = suggestProduct(products, curStr);
            
            int i = 0;
            while(i < 3 && i < products.size()) {
                suggestion.push_back(products[i]);
                i++;
            }

            suggestions.push_back(suggestion);
        }

        return suggestions;

    }
};
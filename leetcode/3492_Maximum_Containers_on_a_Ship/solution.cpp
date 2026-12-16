class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int container = 0;

        while(container * w <= maxWeight && container <= n * n) container++;

        return container - 1;
    }
};
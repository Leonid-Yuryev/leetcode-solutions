class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> colors(graph.size(), -1);

        for (int i = 0; i < colors.size(); ++i) {
            if (colors[i] == -1) {
                if (!dfs(graph, i, colors, 0))
                    return false;
            }
        }

        return true;
    }

private:
    bool dfs(vector<vector<int>>& graph, int v, vector<int>& colors, int color) {
        if (colors[v] != -1)
            return colors[v] == color;

        
        colors[v] = color;

        int last_color = (color == 1) ? 0 : 1;

        for (int last_v : graph[v]) {
            if (!dfs(graph, last_v, colors, last_color))
                return false;
        }
            
        return true;
    }   
};

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool> keys(rooms.size(), false);
        dfs(rooms, 0, keys);

        for (bool key : keys) {
            if (!key)
                return false;
        }

        return true;
    }

private:
    bool dfs(vector<vector<int>>& rooms, int room, vector<bool>& keys) {
        if (keys[room])
            return true;

        keys[room] = true;
        for (int next_room : rooms[room]) {
            if (!dfs(rooms, next_room, keys))
                return false;
        }

        return true;
    }
};

class Robot {
public:
    int i = 0, j = 0;
    int w, h;
    string pos = "East";
    bool moved = false;
    map<string, pair<string, pair<int,int>>> m;
    Robot(int width, int height) {
        w = width;
        h = height;
        m["East"] = {"North", {1, 0}};
        m["North"] = {"West", {0, 1}};
        m["West"] = {"South", {-1, 0}};
        m["South"] = {"East", {0, -1}};
    }
    void step(int n) {
        if(n == 0) return;
        moved = true;
        int p = 2 * w + 2 * h - 4;
        n %= p;
        while(n--) {
            auto [x,y] = m[pos].second;
            if(i+x >= w || j+y >= h ||
               i+x < 0 || j+y < 0) {
                pos = m[pos].first;
                x = m[pos].second.first;
                y = m[pos].second.second;
            }
            i += x;
            j += y;
        }
    }
    vector<int> getPos() {
        return {i,j};
    }
    string getDir() {
        if(!moved) return "East";
        if(i == 0 && j == 0)
            return "South";
        return pos;
    }
};

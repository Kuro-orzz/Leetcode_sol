class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        int nx = max(x1, min(xCenter, x2));
        int ny = max(y1, min(yCenter, y2));
        int dx = xCenter - nx;
        int dy = yCenter - ny;
        return dx * dx + dy * dy <= 1ll * radius * radius;
    }
};
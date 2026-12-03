struct G230H_00440850 {
    int x, y, x0, y0, xmin, ymin, xmax, ymax;
    int pad20, dir;
    unsigned char state, axis, cnt;
    bool GetNext(int* ox, int* oy);
    void Fn_00440420();
};
#pragma code_seg(".text$00440850")
bool G230H_00440850::GetNext(int* ox, int* oy)
{
    if (state == 2) return false;
    if (state == 0) {
        state = 1;
    } else {
        if (axis != 0) {
            if (dir > 0) {
                if (++x > xmax) x = x0;
                int a = x; int b = x0;
                if (a != b) goto done;
            } else {
                if (--x < xmin) x = x0;
                if (x != x0) goto done;
            }
        } else if (dir > 0) {
            if (++y > ymax) y = y0;
            if (y != y0) goto done;
        } else {
            if (--y < ymin) y = y0;
            int a = y; int b = y0;
            if (a != b) goto done;
        }
        Fn_00440420();
    }
done:
    if (cnt == 0xf) { state = 2; return false; }
    *ox = x;
    *oy = y;
    return true;
}
#pragma code_seg()

//@@block 0060C8D0
struct S60C8D0_0060C8D0 {
  char state;
  int x, y, step, xreset, pad14, xmax, ymax;
  bool F(int *px, int *py);
};
#pragma code_seg(".text$0060C8D0")
bool S60C8D0_0060C8D0::F(int *px, int *py)
{
    if (state == 2)
        return false;
    if (state == 0) {
        state = 1;
    } else {
        x += step;
        if (x > xmax) {
            y += step;
            x = xreset;
            if (y > ymax) {
                state = 2;
                return false;
            }
        }
    }
    *px = x;
    *py = y;
    return true;
}
#pragma code_seg()





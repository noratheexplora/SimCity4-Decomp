struct G183_P_005F4250 { float f0, f1, f2, f3, f4; };
struct G183_C_005F4250 {
    G183_P_005F4250 *t;
    char pad[8];
    int n;
    float F(float x);
};
#pragma code_seg(".text$005F4250")
float G183_C_005F4250::F(float x)
{
    int lo = 0;
    int hi = n - 1;
    if (hi > 0) {
        do {
            int mid = (hi + lo) >> 1;
            if (x < t[mid].f0)
                hi = mid;
            else
                lo = mid + 1;
        } while (hi > lo);
    }
    if (lo <= 0)
        return t[0].f1;
    if (lo >= n - 1) {
        if (x >= t[n - 1].f0)
            return t[n - 1].f1;
    }
    return (x - t[lo].f2) * t[lo].f4 + t[lo].f3;
}
#pragma code_seg()




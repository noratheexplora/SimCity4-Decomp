//@@block 00586CF0
struct G319O_00804AC0 { virtual void v0_00804AC0(); virtual void v1_00804AC0(); virtual void v2_00804AC0(); virtual void v3(); virtual void AddRef(); virtual void Release(); };
#pragma code_seg(".text$00804AC0")
G319O_00804AC0 **__cdecl F_00586CF0_00804AC0(G319O_00804AC0 **first, G319O_00804AC0 **last, G319O_00804AC0 **dst)
{
    int n = last - first;
    G319O_00804AC0 **p = last;
    if (n > 0) {
        last = (G319O_00804AC0 **)n;
        do {
            --p;
            --dst;
            if (p != dst) {
                G319O_00804AC0 *a = *p;
                G319O_00804AC0 *old = *dst;
                G319O_00804AC0 *c_12 = old;
                if (a != c_12) {
                    if (a) a->AddRef();
                    *dst = a;
                    if (c_12) c_12->Release();
                }
            }
            last = (G319O_00804AC0 **)((int)last + -1);
        } while (last != 0);
        return dst;
    }
    else {
        return dst;
    }
}

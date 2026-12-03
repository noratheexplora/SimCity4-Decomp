//@@block 00586CF0
struct G319O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); virtual void Release(); };
#pragma code_seg(".text$00586CF0")
G319O **__cdecl F_00586CF0(G319O **first, G319O **last, G319O **dst)
{
    int n = last - first;
    G319O **p = last;
    if (n > 0) {
        last = (G319O **)n;
        do {
            --p;
            --dst;
            if (p != dst) {
                G319O *a = *p;
                G319O *old = *dst;
                G319O *c_12 = old;
                if (a != c_12) {
                    if (a) a->AddRef();
                    *dst = a;
                    if (c_12) c_12->Release();
                }
            }
            last = (G319O **)((int)last + -1);
        } while (last != 0);
        return dst;
    }
    else {
        return dst;
    }
}
#pragma code_seg()





//@@block 0058C390
typedef unsigned int u32;
void* FUN_0090cf54(u32);
void FUN_0090cf63(void*);
u32 FUN_0058b2d0(u32,u32,u32,void*);
void FUN_0058ba40(u32,u32,u32,void*,int);
void FUN_0058b9a0(u32,u32,u32,void*,int);
void FUN_0058be50(u32,u32,void*);
struct G1271_58C { int v[1]; void F58C390(int,int,int,int); };
inline const u32& G1271_Max58C(const u32& a, const u32& b) { return a < b ? b : a; }
#pragma code_seg(".text$0058C390")
void G1271_58C::F58C390(int p2, int p3, int p4, int p5)
{
    u32 old;
    if (p3 != p4)
    {
        int *t = (int*)this;
        u32 n = (p4 - p3) / 0x38;
        if ((u32)((t[2] - t[1]) / 0x38) >= n)
        {
            u32 after = (t[1] - p2) / 0x38;
            int oldf = *(int volatile*)&t[1];
            if (after > n)
            {
                int src = oldf - n * 0x38;
                FUN_0058b2d0(src, oldf, oldf, &p3);
                t[1] = t[1] + n * 0x38;
                FUN_0058ba40(p2, src, oldf, &p3, 0);
                FUN_0058b9a0(p3, p4, p2, &p3, 0);
            }
            else
            {
                int mid = p3 + after * 0x38;
                FUN_0058b2d0(mid, p4, oldf, &p3);
                t[1] = t[1] + (n - after) * 0x38;
                FUN_0058b2d0(p2, oldf, t[1], &p3);
                t[1] = t[1] + after * 0x38;
                void* a_26 = &p3;
                FUN_0058b9a0(p3, mid, p2, a_26, 0);
            }
        }
        else
        {
            old = (t[1] - t[0]) / 0x38;
            u32 len = old + G1271_Max58C(old, n);
            int ns = len ? (int)FUN_0090cf54(len * 0x38) : 0;
            u32 nf = FUN_0058b2d0(t[0], p2, ns, &p3);
            nf = FUN_0058b2d0(p3, p4, nf, &p3);
            nf = FUN_0058b2d0(p2, t[1], nf, &p3);
            FUN_0058be50(t[0], t[1], &p3);
            if (t[0])
                FUN_0090cf63((void*)t[0]);
            t[2] = ns + len * 0x38;
            t[1] = nf;
            t[0] = ns;
        }
    }
}
#pragma code_seg()

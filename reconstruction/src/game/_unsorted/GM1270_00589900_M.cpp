//@@block 00589900
typedef unsigned int u32;
void* FUN_0090cf54(u32);
void FUN_0090cf63(void*);
u32 FUN_00588480(u32,u32,u32,void*);
void FUN_00588700(u32,u32,u32,void*,int);
void FUN_005885d0(u32,u32,u32,void*,int);
void FUN_005887d0(u32,u32,void*);
struct G1270_589 { int v[1]; void F589900(int,int,int,int); };
inline const u32& G1270_Max589(const u32& a, const u32& b) { return a < b ? b : a; }
#pragma code_seg(".text$00589900")
void G1270_589::F589900(int p2, int p3, int p4, int p5)
{
    u32 old;
    if (p3 != p4)
    {
        int *t = (int*)this;
        u32 n = (p4 - p3) / 0x1c;
        if ((u32)((t[2] - t[1]) / 0x1c) >= n)
        {
            u32 after = (t[1] - p2) / 0x1c;
            int oldf = *(int volatile*)&t[1];
            if (after > n)
            {
                int src = oldf - n * 0x1c;
                FUN_00588480(src, oldf, oldf, &p3);
                t[1] = t[1] + n * 0x1c;
                FUN_00588700(p2, src, oldf, &p3, 0);
                FUN_005885d0(p3, p4, p2, &p3, 0);
            }
            else
            {
                int mid = p3 + after * 0x1c;
                FUN_00588480(mid, p4, oldf, &p3);
                t[1] = t[1] + (n - after) * 0x1c;
                FUN_00588480(p2, oldf, t[1], &p3);
                t[1] = t[1] + after * 0x1c;
                void* a_26 = &p3;
                FUN_005885d0(p3, mid, p2, a_26, 0);
            }
        }
        else
        {
            old = (t[1] - t[0]) / 0x1c;
            u32 len = old + G1270_Max589(old, n);
            int ns = len ? (int)FUN_0090cf54(len * 0x1c) : 0;
            u32 nf = FUN_00588480(t[0], p2, ns, &p3);
            nf = FUN_00588480(p3, p4, nf, &p3);
            nf = FUN_00588480(p2, t[1], nf, &p3);
            FUN_005887d0(t[0], t[1], &p3);
            if (t[0])
                FUN_0090cf63((void*)t[0]);
            t[2] = ns + len * 0x1c;
            t[1] = nf;
            t[0] = ns;
        }
    }
}
#pragma code_seg()







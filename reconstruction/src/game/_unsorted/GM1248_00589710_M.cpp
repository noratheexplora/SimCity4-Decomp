//@@block 00589710
typedef unsigned int u32;
void* FUN_0090cf54(u32);
void FUN_0090cf63(void*);
u32 FUN_005883c0(u32,u32,u32,void*);
void FUN_00588680(u32,u32,u32,void*,int);
void FUN_00588560(u32,u32,u32,void*,int);
void FUN_00587ee0(u32,u32,void*);
struct G1248_589 { int v[1]; void F589710(int,int,int,int); };
inline const u32& G1248_Max589(const u32& a, const u32& b) { return a < b ? b : a; }
#pragma code_seg(".text$00589710")
void G1248_589::F589710(int p2, int p3, int p4, int p5)
{
    u32 old;
    if (p3 != p4)
    {
        int *t = (int*)this;
        u32 n = (p4 - p3) / 0x28;
        if ((u32)((t[2] - t[1]) / 0x28) >= n)
        {
            u32 after = (t[1] - p2) / 0x28;
            int oldf = *(int volatile*)&t[1];
            if (after > n)
            {
                int src = oldf - n * 0x28;
                FUN_005883c0(src, oldf, oldf, &p3);
                t[1] = t[1] + n * 0x28;
                FUN_00588680(p2, src, oldf, &p3, 0);
                FUN_00588560(p3, p4, p2, &p3, 0);
            }
            else
            {
                int mid = p3 + after * 0x28;
                FUN_005883c0(mid, p4, oldf, &p3);
                t[1] = t[1] + (n - after) * 0x28;
                FUN_005883c0(p2, oldf, t[1], &p3);
                t[1] = t[1] + after * 0x28;
                void* a_26 = &p3;
                FUN_00588560(p3, mid, p2, a_26, 0);
            }
        }
        else
        {
            old = (t[1] - t[0]) / 0x28;
            u32 len = old + G1248_Max589(old, n);
            int ns = len ? (int)FUN_0090cf54(len * 0x28) : 0;
            u32 nf = FUN_005883c0(t[0], p2, ns, &p3);
            nf = FUN_005883c0(p3, p4, nf, &p3);
            nf = FUN_005883c0(p2, t[1], nf, &p3);
            FUN_00587ee0(t[0], t[1], &p3);
            if (t[0])
                FUN_0090cf63((void*)t[0]);
            t[0] = ns;
            t[1] = nf;
            t[2] = ns + len * 0x28;
        }
    }
}
#pragma code_seg()


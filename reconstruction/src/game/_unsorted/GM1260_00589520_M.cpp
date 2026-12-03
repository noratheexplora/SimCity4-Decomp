//@@block 00589520
typedef unsigned int u32;
void* FUN_0090cf54(u32);
void FUN_0090cf63(void*);
u32 FUN_00588330(u32,u32,u32,void*);
void FUN_00588630(u32,u32,u32,void*,int);
void FUN_00588510(u32,u32,u32,void*,int);
void FUN_00588760(u32,u32,void*);
struct G1260_589 { int v[1]; void F589520(int,int,int,int); };
inline const u32& G1260_Max589(const u32& a, const u32& b) { return a < b ? b : a; }
#pragma code_seg(".text$00589520")
void G1260_589::F589520(int p2, int p3, int p4, int p5)
{
    u32 old;
    if (p3 != p4)
    {
        int *t = (int*)this;
        u32 n = (p4 - p3) / 100;
        if ((u32)((t[2] - t[1]) / 100) >= n)
        {
            u32 after = (t[1] - p2) / 100;
            int oldf = *(int volatile*)&t[1];
            if (after > n)
            {
                int src = oldf - n * 100;
                FUN_00588330(src, oldf, oldf, &p3);
                t[1] = t[1] + n * 100;
                FUN_00588630(p2, src, oldf, &p3, 0);
                FUN_00588510(p3, p4, p2, &p3, 0);
            }
            else
            {
                int mid = p3 + after * 100;
                FUN_00588330(mid, p4, oldf, &p3);
                t[1] = t[1] + (n - after) * 100;
                FUN_00588330(p2, oldf, t[1], &p3);
                t[1] = t[1] + after * 100;
                void* a_26 = &p3;
                FUN_00588510(p3, mid, p2, a_26, 0);
            }
        }
        else
        {
            old = (t[1] - t[0]) / 100;
            u32 len = old + G1260_Max589(old, n);
            int ns = len ? (int)FUN_0090cf54(len * 100) : 0;
            u32 nf = FUN_00588330(t[0], p2, ns, &p3);
            nf = FUN_00588330(p3, p4, nf, &p3);
            nf = FUN_00588330(p2, t[1], nf, &p3);
            FUN_00588760(t[0], t[1], &p3);
            if (t[0])
                FUN_0090cf63((void*)t[0]);
            t[2] = ns + len * 100;
            t[1] = nf;
            t[0] = ns;
        }
    }
}
#pragma code_seg()






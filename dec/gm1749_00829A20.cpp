struct Q337r { virtual void v0(); virtual void v1(); virtual void v2(); };
struct Q337q { virtual void v0(unsigned id, void *out); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); };
struct Q337h { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int v6(Q337q *a, int *b, int c); };
struct Q337 { char pad[0x20]; char f20[0x14]; int f34; char *f38; char pad2[0x400]; Q337h *h; char pad3[4]; char flag; char Do(Q337q *a, int *b, int c); };
#pragma code_seg(".text$00829A20")
char Q337::Do(Q337q *a, int *b, int c)
{
    if (flag)
    {
        return h->v6(a, b, c);
    }
    char * c_39 = *(char * volatile*)&f38;
    c = (int)(c_39);
    f38 = f20;
    Q337r *r = 0;
    ((Q337q *)b)->v0(0xab300b2b, &r);
    a->v6();
    if (r)
    {
        r->v2();
    }
    return 1;
    f34 = 0;
}
#pragma code_seg()

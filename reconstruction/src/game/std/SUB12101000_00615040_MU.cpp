//@@block 00615040
struct Lk615040_00615040 { virtual void v0_00615040(); virtual void Lock(); virtual void Unlock(); };
struct Pl615040_00615040 { virtual void p0_00615040(); virtual void Free(void *p); };
extern char gLk615040raw_00615040[];
extern Pl615040_00615040 *gPl615040_00615040[9];
void __cdecl Fr615040_00615040(void *p);
struct N615040_00615040 { N615040_00615040 *next; };
struct H615040_00615040 {
    long pad; N615040_00615040 **start, **finish, **eos; long count;
    void Clear();
};
__forceinline void NodeFree615040_00615040(void *p)
{
    Lk615040_00615040 *lk = (Lk615040_00615040 *)gLk615040raw_00615040;
    lk->Lock();
    unsigned char *q = (unsigned char *)p - 4;
    unsigned t = q[3];
    if (t < 9)
        gPl615040_00615040[t]->Free(q);
    else
        Fr615040_00615040(q);
    lk->Unlock();
}
#pragma code_seg(".text$00615040")
void H615040_00615040::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i)
    {
        N615040_00615040 *cur = start[i];
        while (cur)
        {
            N615040_00615040 *next = cur->next;
            NodeFree615040_00615040(cur);
            cur = next;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
// submitted: noratheexplora

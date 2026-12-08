//@@block 006638F0
struct Pr8 { void *vt; char *b; char *e; char *c; int m10; unsigned sec; };
struct Tag8 { Tag8() {} };
struct Tmp { int v; int *ctor(char *, int, int, const Tag8 &); };
struct It8 { int n; It8() {} It8(const It8 &o) : n(o.n) {} };
struct Map { int *head; It8 Ins(It8, Pr8 *); int F(int *key); };
extern "C" int __stdcall F81d050(int *);
extern "C" char __cdecl F4b5ca0(char *, char *);
extern "C" void __cdecl FFree(void *);
#pragma code_seg(".text$006638F0")
int Map::F(int *key)
{
    int it = F81d050(key);
    char *a = (char *)(it + 0x10);
    if (it == (int)head || F4b5ca0(key ? (char *)key + 4 : 0, a ? a + 4 : 0))
    {
        char *k = key ? (char *)key + 4 : 0;
        Pr8 v;
        ((Tmp *)&v.b)->ctor(k, 0, -1, Tag8());
        v.vt = (void *)0xa80810;
        v.m10 = 0;
        v.sec = 0;
        It8 p; p.n = it;
        it = Ins(p, &v).n;
        if (v.b)
        {
            FFree((void *)v.b);
        }
    }
    return it + 0x24;
}
#pragma code_seg()




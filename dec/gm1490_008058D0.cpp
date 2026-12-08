//@@block 008058D0
void __cdecl operator delete(void*);
struct G991_Tag {};
struct G991_Hdr { int vp; };
struct G991_SS {
    char* b; char* e; char* c;
    void assign(const char*, const char*, const G991_Tag&);
    __forceinline void set(const G991_SS& o) { if (&o != this) { G991_Tag t; assign(o.b, o.e, t); } }
};
struct G991_RZ : G991_Hdr, G991_SS {
    int flag;
    __forceinline void setFrom(const G991_RZ& o) { const G991_SS* p = &o; G991_SS::set(*p); }
    __forceinline ~G991_RZ() { if (b) operator delete(b); }
};
struct G991_E {
    short a; short k; G991_RZ s1; G991_RZ s2;
    G991_E(const G991_E&);
    G991_E& operator=(const G991_E&);
    __forceinline void copy(const G991_E& o) { k = o.k; a = o.a; s1.setFrom(o.s1); s2.setFrom(o.s2); }
};
struct G991_Cmp {};
void __cdecl G991_push_heap(G991_E* first, int hole, int top, G991_E val, G991_Cmp c);
#pragma code_seg(".text$008058D0")
void __cdecl G991_adjust_heap(G991_E* first, int hole, int len, G991_E val, G991_Cmp c)
{
    int top = hole; // KEEP-WORSE uninit top
    int sc = 2 * hole + 2;
    while (sc < len)
    {
        if (first[sc].k < first[sc - 1].k)
        {
            sc--;
        }
        first[hole].copy(first[sc]);
        hole = sc;
        sc = 2 * sc + 2;
    }
    if (sc == len)
    {
        first[hole] = first[sc - 1];
        hole = sc - 1;
    }
    {
        G991_push_heap(first, hole, top, val, c);
    }
}
#pragma code_seg()




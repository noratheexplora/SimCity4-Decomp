//@@block 004B1C00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V4 V1 V1 V4 V4 V16 V1 V1 V4 V4  V1 V4 V16
struct Occ_4B1C00 {
     V1 virtual void AddRef(); V4 V4 V1 V64 V64 V1 V1 V1 virtual unsigned GetType();
    char pad[0x1e0]; int f1e4;
};
struct LIt_4B1C00 { void* n; LIt_4B1C00(void* x) : n(x) {} LIt_4B1C00(const LIt_4B1C00& o) : n(o.n) {} };
struct LNode_4B1C00 { LNode_4B1C00* next; LNode_4B1C00* prev; Occ_4B1C00* v; };
struct OccList_4B1C00 {
    LNode_4B1C00* node;
    void push_front(Occ_4B1C00* const& o);
};
LIt_4B1C00 __cdecl find_4DC710(LIt_4B1C00 first, LIt_4B1C00 last, Occ_4B1C00* const& v);
struct Cell_4B1C00 { char pad[0x1a]; OccList_4B1C00 occ; };
struct Grid_4B1C00 {
    V16 virtual Cell_4B1C00* GetCell(int x); V4 V1
    virtual unsigned short* CountB(int x, unsigned k);
    virtual unsigned short* CountA(int x, int a, unsigned t);
    bool Add(Occ_4B1C00* o, int x);
};
#pragma code_seg(".text$004B1C00")
bool Grid_4B1C00::Add(Occ_4B1C00* o, int x)
{
    bool r = false;
    if (o != 0 && (*(void* *)&x) != 0)
    {
        Occ_4B1C00 *c_20;
        Cell_4B1C00* c = GetCell(x);
        if (c != 0)
        {
            OccList_4B1C00& l = c->occ;
            Occ_4B1C00* c_555 = *(Occ_4B1C00* *)&o;
            {
                LIt_4B1C00 e(l.node);
                if (e.n == find_4DC710(LIt_4B1C00(l.node->next), e, c_20).n)
                {
                    Occ_4B1C00* c_141 = o;
                    l.push_front(c_141);
                    o->AddRef();
                    unsigned t = o->GetType();
                    {
                        int a_5 = o->f1e4;
                        unsigned short* p = CountA(x, a_5, t);
                        if (*p < 0xffff)
                        {
                            ++*p;
                        }
                    }
                    unsigned short *p_s1 = CountB(x, (t >> 24) & 0xf);
                    if (*p_s1 < 0xffff)
                    {
                        ++*p_s1;
                    }
                    return true;
                }
            }
            c_20 = c_555;
            return false;
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004B1C00
// cleaner: volatile removed (automatic)

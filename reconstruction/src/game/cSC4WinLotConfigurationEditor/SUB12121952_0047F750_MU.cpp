//@@block 0047F750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct SInner_0047F750 { char* b; char* e; char* c; void Ctor(const char*); void Assign(char*,char*,void*); void Append(char*,char*,void*); void AppendLit(const char*,const char*,void*); };
struct RStr_0047F750 { void* vptr; SInner_0047F750 s; int x; void Ctor(const char*); };
struct INode_0047F750 { INode_0047F750* next; unsigned key; };
struct Iter_0047F750 { INode_0047F750* cur; void* ht_0047F750; INode_0047F750* Next(); };
struct HSet_0047F750 { int m0; unsigned* b; unsigned* e; unsigned* c; int n; void Init(int); void Begin(Iter_0047F750*); void Clear(); };
struct Family_0047F750 { V16 V1 V1 V1 virtual int Get(HSet_0047F750*,unsigned); };
struct CNode_0047F750 { CNode_0047F750* next; unsigned key; void* vptr; SInner_0047F750 s; };
extern CNode_0047F750** DAT_00b21694_0047F750;
extern CNode_0047F750** DAT_00b21698_0047F750;
extern char PTR_FUN_00a80810_0047F750[];
void *RZSTLAlloc(unsigned);
void RZSTLFree(void *);
struct Ed_0047F750 { void Name(unsigned,RStr_0047F750*,Family_0047F750*); void Family1(unsigned id, RStr_0047F750* out, Family_0047F750* fam); };

struct CIt_0047F750 { CNode_0047F750* cur; void* ht_0047F750; CIt_0047F750(CNode_0047F750* c, void* h) : cur(c), ht_0047F750(h) {} };
__forceinline CIt_0047F750 FindC_0047F750(unsigned id) {
    CNode_0047F750* n;
    for (n = DAT_00b21694_0047F750[id % (unsigned)(DAT_00b21698_0047F750 - DAT_00b21694_0047F750)]; n && n->key != id; n = n->next) {}
    return CIt_0047F750(n, DAT_00b21694_0047F750);
}
#pragma code_seg(".text$0047F750")
void Ed_0047F750::Family1(unsigned id, RStr_0047F750* out, Family_0047F750* fam)
{
    HSet_0047F750 hs;
    hs.b = 0;
    hs.e = 0;
    hs.c = 0;
    hs.n = 0;
    hs.Init(100);
    CIt_0047F750 it0 = FindC_0047F750(id);
    CIt_0047F750 e0_0047F750(0, DAT_00b21694_0047F750);
    CNode_0047F750* n = it0.cur;
    if (it0.cur != e0_0047F750.cur) {
        RStr_0047F750* v = (RStr_0047F750*)((char*)n + 8);
        SInner_0047F750* src = v ? &v->s : 0;
        if (src != &out->s)
            out->s.Assign(src->b, src->e, &out);
    } else if (fam->Get(&hs, id)) {
        RStr_0047F750 str;
        str.s.b = 0;
        str.s.e = 0;
        str.s.c = 0;
        char* p = (char*)RZSTLAlloc(8);
        str.s.c = p + 8;
        str.s.b = p;
        str.s.e = p;
        *p = 0;
        str.vptr = PTR_FUN_00a80810_0047F750;
        str.x = 0;
        int i = 0;
        Iter_0047F750 it;
        hs.Begin(&it);
        INode_0047F750* cur = it.cur;
        if (cur) {
            RStr_0047F750* o = out;
            do {
                if (i >= 8) {
                    o->s.AppendLit(", ...", ", ..." + 5, &out);
                    break;
                }
                Name(cur->key, &str, fam);
                if (i > 0)
                    o->s.AppendLit(", ", ", " + 2, &out);
                o->s.Append(str.s.b, str.s.e, &out);
                cur = cur->next;
                if (!cur)
                    cur = it.Next();
                i++;
                it.cur = cur;
            } while (cur);
        }
        p = str.s.b;
        str.vptr = PTR_FUN_00a80810_0047F750;
        if (p)
            RZSTLFree(p);
    } else {
        RStr_0047F750 str;
        str.Ctor("<Family>");
        char* p;
        if (&str.s != &out->s) {
            p = str.s.b;
            out->s.Assign(p, str.s.e, &out);
        } else
            p = str.s.b;
        if (p)
            RZSTLFree(p);
    }
    hs.Clear();
    if (hs.b)
        RZSTLFree(hs.b);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

//@@block 00734380
typedef unsigned int uint; typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define F(T,o) (*(T*)((char*)this+(o)))
struct Stream { V4 V1 V1 V1 virtual void s7(ushort*); V1 virtual void s9(uint*); V4 V4 virtual char s18(); };
struct Obj { V1 V1 virtual void Release(); };
struct Vec { uint* b; uint* e; uint* c; void FUN_004fba20(uint* pos, uint n, uint* v); };
struct VV { void FUN_005d1290(uint n, Vec* v); };
struct Res { int a; int b; char ok; };
struct Hash {
  int pad; int b; int e; int c; int n;
  void FUN_00829bc0(int); void FUN_00448250(int); void FUN_0072ba50(Res*, Obj**); void FUN_008eba60();
};
struct LNode { LNode* next; LNode* prev; Obj* val; };
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
void* FUN_009eeb70(void*, const void*, uint);
char FUN_005d9730(Stream*, uint, Obj**, int);
struct Loader { bool Load(Stream* s); };
#pragma code_seg(".text$00734380")
bool Loader::Load(Stream* s)
{
    Obj *o;
    ushort ver;
    uint *first;
    F(char,5) = 1;
    ushort* a_73 = &ver;
    s->s7(a_73);
    Hash h;
    h.b = 0;
    if (ver != 1)
    {
        return false;
    }
    h.e = 0;
    h.c = 0;
    h.n = 0;
    h.FUN_00829bc0(100);
    uint outer, inner;
    s->s9(&outer);
    s->s9(&inner);
    {
        Vec tmp;
        tmp.b = 0;
        tmp.e = 0;
        ((VV*)((char*)this + 0x48))->FUN_005d1290(outer, &tmp);
        tmp.c = 0;
    }
    uint idx = 0;
    if (idx < outer)
    {
        uint zero = 0;
        int off = 0;
        {
            uint want = inner;
            do
            {
                Vec* v = (Vec*)(F(char*,0x48) + off);
                uint* end = v->e;
                uint* beg = v->b;
                uint size = end - beg;
                if (want < size)
                {
                    first = beg + want;
                    uint* last = end;
                    if (last != end)
                    {
                        uint* c_11 = first;
                        FUN_009eeb70(c_11, last, ((char*)end - (char*)last));
                        first = (uint*)((char*)first + ((char*)end - (char*)last));
                    }
                    v->e = first;
                }
                else
                {
                    want = want;
                    v->FUN_004fba20(end, want - size, &zero);
                }
                uint j = 0;
                want = inner;
                if (want)
                {
                    do
                    {
                        o = 0;
                        ((Obj**)v->b)[j] = o;
                        Obj *o_s1;
                        Stream* c_710 = *(Stream* *)&s;
                        FUN_005d9730(c_710, 0xe818fced, &o_s1, 0);
                        if (o_s1)
                        {
                            h.FUN_00448250(h.n + 1);
                            Res r;
                            h.FUN_0072ba50(&r, &o_s1);
                            if (!r.ok)
                            {
                                o_s1->Release();
                            }
                            else
                            {
                                LNode* head = F(LNode*,0x54);
                                LNode* n = (LNode*)FUN_0090cf54(0xc);
                                Obj** pv = &n->val;
                                if (pv)
                                {
                                    *pv = o_s1;
                                }
                                LNode* prev = head->prev;
                                n->next = head;
                                n->prev = prev;
                                prev->next = n;
                                LNode* c_88 = head->prev;
                                head->prev = n;
                                F(int,0x5c)++;
                            }
                        }
                        want = inner;
                        j++;
                    }
                    while (j < want);
                }
                idx++;
                off += 0xc;
            }
            while (idx < outer);
        }
    }
    unsigned r = (s->s18() == 0);
    h.FUN_008eba60();
    {
        bool r_54 = r;
        if (h.b)
        {
            FUN_0090cf63((void*)h.b);
            r_54 = r;
        }
        return r_54;
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00734380
// cleaner: volatile removed (automatic)

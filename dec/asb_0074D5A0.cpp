//@@block 0074D5A0
extern char DAT_00a80810[];
void FUN_0090cf63(void*);
char* FUN_0090cf54(unsigned);
unsigned FUN_0090fe93(const char*);
struct Str { char* b; char* e; char* c;
  void FUN_004089b0(const Str*, int, int, void*);
  void FUN_00408a70(char*, char*, void*); };
struct RZ { void* vt; Str s; int x;
  RZ* FUN_0090e98c(RZ*, const char*);
  const char* FUN_009d7e63();
  __forceinline ~RZ() { vt = DAT_00a80810; if (s.b) FUN_0090cf63(s.b); } };
__forceinline Str* up(RZ* p) { return p ? &p->s : 0; }
struct LN { LN* next; LN* prev; unsigned val; };
extern LN* DAT_00b4bcd8[];
extern unsigned DAT_00b4b420[][16];
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual const char* f14(); };
#pragma code_seg(".text$0074D5A0")
void FUN_0074d5a0(Obj* a1, RZ* a2, int a3)
{
    RZ s;
    s.s.b = 0;
    s.s.e = 0;
    s.s.c = 0;
    char* m = FUN_0090cf54(8);
    s.s.b = m;
    s.s.e = m;
    s.s.c = m + 8;
    *m = 0;
    s.vt = DAT_00a80810;
    s.x = 0;
    RZ s2;
    int i = 0;
    s2.s.FUN_004089b0(up(a2), 0, -1, &a3);
    s2.vt = DAT_00a80810;
    s2.x = 0;
    unsigned* row = DAT_00b4b420[a3 * 32 + FUN_0090fe93(a1->f14())];
    do
    {
        {
            RZ ret;
            Str* p = up(s2.FUN_0090e98c(&ret, ","));
            if (p != &s.s)
            {
                s.s.FUN_00408a70(p->b, p->e, &a3);
            }
        }
        const char* nc1 = s.FUN_009d7e63();
        unsigned val = FUN_0090fe93(nc1);
        row[i] = val;
        LN* head = DAT_00b4bcd8[a3];
        LN* it = head->next;
        if (it != head)
        {
            do
            {
                unsigned t = it->val;
                if (t == val)
                {
                    goto next;
                }
                if (t > val)
                {
                    break;
                }
                it = it->next;
            }
            while (it != head);
        }
        {
            LN* n = (LN*)FUN_0090cf54(0xc);
            unsigned* pv = &n->val;
            if (pv)
            {
                *pv = val;
            }
            LN* pr = it->prev;
            n->next = it;
            n->prev = pr;
            pr->next = n;
            it->prev = n;
        }
        next:
        i++;
    }
    while (i < 16);
}
#pragma code_seg()

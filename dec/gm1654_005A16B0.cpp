//@@block 005A16B0
void FUN_0090cf63(void *p);
struct Alloc_5A16B0 { Alloc_5A16B0() {} };
struct Str { char *b; char *e; char *c; void Init(); void Assign(char *pb, char *pe, const Alloc_5A16B0 &al); };
struct Item { Str s; float t; };
struct Tok { int a; Str s; int d; };
struct Args { Tok *b; Tok *e; };
struct IdxVec { int *b; };
extern IdxVec DAT_00b22d2c;
void FUN_0067a660(IdxVec *v, Args *a, int n);
float FUN_0067bba0(Tok *t);
struct IVec { Item *b; Item *e; Item *c; void Insert(Item *pos, Item *x); void PushBack(Item *x); };
struct Ob { char pad[0xf0]; unsigned flags; char pad2[0x2bc - 0xf4]; IVec v; };
struct cEffCmd { void Parse(Args *a, Ob *o); };
#pragma code_seg(".text$005A16B0")
void cEffCmd::Parse(Args *a, Ob *o)
{
    o->flags |= 0x80000000;
    FUN_0067a660(&DAT_00b22d2c, a, 2);
    Item it;
    it.s.Init();
    it.t = 0;
    Tok *tk = &a->b[DAT_00b22d2c.b[0]];
    Str *ps = tk ? &tk->s : 0;
    if (ps != &it.s)
    {
        it.s.Assign(ps->b, ps->e, Alloc_5A16B0());
    }
    Tok * a_4 = &a->b[DAT_00b22d2c.b[1]];
    it.t = FUN_0067bba0(a_4);
    IVec &v = o->v;
    Item *e = v.e;
    Item *p;
    for (p = v.b; p != e; ++p)
    {
        if (p->t > it.t)
        {
            v.Insert(p, &it);
            break;
        }
    }
    if (p == v.e)
    {
        v.PushBack(&it);
    }
    if (it.s.b)
    {
        FUN_0090cf63(it.s.b);
    }
}
#pragma code_seg()



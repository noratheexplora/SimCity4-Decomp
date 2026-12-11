// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 0086E430
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Ent_86E430 { int x; int len : 31; int flag : 1; int vals[4]; };
struct Chan_86E430 {
    int p0, p4;
    short pos[4];
    short cnt[4];
    short size;
    char cur;
    char flag;
    short rd;
    short p1e;
    int a;
    int b;
    int p28;
    int cb;
    char pad30[0x4c - 0x30];
    Ent_86E430 ents[1];
};
struct Ev_86E430 { short type; short id; int data; };
extern int DAT_00b52a98;
extern Ev_86E430 DAT_00b52a9c[];
extern Chan_86E430* DAT_00b52d9c[];
#define POST(i,d) { DAT_00b52a9c[DAT_00b52a98].type = 1; DAT_00b52a9c[DAT_00b52a98].id = (short)(i); Ev_86E430* q = &DAT_00b52a9c[DAT_00b52a98]; q->data = (d); DAT_00b52a98++; }
#define RDINC c->rd++
#pragma code_seg(".text$0086E430")
int FUN_0086e430(int id, int ch, int* outLen, int* outFlag)
{
    Chan_86E430* c = DAT_00b52d9c[id];
    Ent_86E430 *f;
    if (c->cnt[ch] == 0)
    {
        if (ch == c->cur && c->flag == 0 && c->pos[ch] != c->rd)
        {
            f = &c->ents[c->rd];
            if (c->cb != 0)
            {
                POST(id, f->vals[0]);
            }
            RDINC;
            if (c->rd >= c->size)
            {
                c->rd = 0;
            }
        }
        return 0;
    }
    Ent_86E430* e = &c->ents[c->pos[ch]];
    *outLen = e->len;
    *outFlag = e->flag;
    if (ch == c->cur)
    {
        if (c->pos[ch] != c->rd)
        {
            Ent_86E430* g = &c->ents[c->rd];
            if (0 != c->cb)
            {
                POST(id, g->vals[0]);
            }
            RDINC;
            if (c->rd >= c->size)
            {
                c->rd = 0;
            }
        }
        c->a -= e->len;
        c->b += e->len;
    }
    c->pos[ch]++;
    c->cnt[ch]--;
    if (c->pos[ch] >= c->size)
    {
        c->pos[ch] = 0;
    }
    if (c->cnt[ch] == 0 && ch == c->cur)
    {
        c->flag = 0;
    }
    int r = e->vals[ch];
    if (r == 0)
    {
        r = -1;
    }
    return r;
}
#pragma code_seg()
// submitted: g1-c; model opus
// fixes-bug: first branch read f->vals before setting f and had rd++ after return; a/b update order swapped
// improves: 0086E430

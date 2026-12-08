//@@block 006371E0
typedef unsigned int uint;
struct Cell63 { uint id; int x; int y; char pad[0x1c]; };
struct Pt63 { int x; int y; };
struct Zone63 { char b4; char b5; };
struct ZN63 { ZN63* next; unsigned char key; char pad[5]; Zone63 v; };
struct Info63 { char pad[4]; unsigned char b4; char b5; };
struct Val63 {
    int a0; Info63* info; char p8[0x10]; int x18; int y1c; char p20[0x2c];
    Pt63* pb; Pt63* pe; char p54[0x64];
    unsigned char* gb; unsigned char* ge; char pc0[4]; uint w; char pc8[0xf];
    ZN63** zb; ZN63** ze; char pdc[1]; int e4;
};
struct N63 { N63* next; uint key; Val63 v; };
struct CI63 { int x; int y; int c8; char pad[0x46]; char b52; };
struct Elem63 { int a; int t; int k; };
extern N63** DAT_00b452b4;
extern N63** DAT_00b452b8;
extern char DAT_00b452b0;
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
__forceinline Zone63* FindZone(Val63* v, int x, int y)
{
    uint cx = x - v->x18;
    if (cx >= v->w) return 0;
    uint idx = (y - v->y1c) * v->w + cx;
    if (idx >= (uint)(v->ge - v->gb)) return 0;
    unsigned char c = v->gb[idx];
    ZN63* n = v->zb[c % (uint)(v->ze - v->zb)];
    for (; n; n = n->next) {
        if (n->key == c) break;
    }
    if (!n) return 0;
    return &n->v;
}
struct TS_006371E0 {
    char p0[0x98];
    Elem63* eb; Elem63* ee; Elem63* ec;
    char pa4[0x28];
    Cell63* cb; Cell63* ce;
    char pd4[0x35c - 0xd4];
    int x35c;
    void FUN_006371e0();
    void FUN_00633220(int);
    CI63* FUN_00632ef0(int, int, int);
};
#pragma code_seg(".text$006371E0")
void TS_006371E0::FUN_006371e0()
{
    for (Cell63* cell = cb; cell != ce; cell++)
    {
        N63** bk = DAT_00b452b4;
        uint n = DAT_00b452b8 - bk;
        uint key = cell->id;
        N63* nd = bk[key % n];
        Val63* v = (Val63*)nd;
        v = &nd->v;
        if (nd)
        {
            do
            {
                if (nd->key != key)
                {
                    nd = nd->next;
                }
                else
                {
                    break;
                }
            }
            while (nd);
        }
        char* mp = &DAT_00b452b0;
        if (!v)
        {
            continue;
        }
        else
        {
            if (!v)
            {
                continue;
            }
        }
        long a_95 = (cell->y << 16) + cell->x;
        FUN_00633220(a_95);
        Pt63* p = v->pb;
        Pt63* c_75 = *(Pt63* volatile*)&v->pe;
        Pt63* pe = c_75;
        Info63* info = v->info;
        if (p == pe)
        {
            continue;
        }
        do
        {
            CI63* ci = FUN_00632ef0(cell->x + p->x, p->y + cell->y, x35c);
            ci->b52 = 1;
            Zone63* z = FindZone(v, p->x, p->y);
            if (z->b5)
            {
                ci->c8 = v->e4;
            }
            int k = (ci->y << 16) + ci->x;
            int t;
            Info63* c_275 = *(Info63* volatile*)&v->info;
            *(unsigned char*)&t = c_275->b4 + (info->b5 ? 0x80 : 0);
            Elem63* e = ee;
            if (e != ec)
            {
                ee++;
                if (e)
                {
                    e->a = 0;
                    e->k = k;
                    e->t = t;
                }
            }
            else
            {
                Elem63* c_5 = eb;
                Elem63* volatile c_40 = c_5;
                uint sz = e - c_40;
                uint one = 1;
                uint* mx = &one;
                if (sz > 0)
                {
                    mx = &sz;
                }
                Elem63* m;
                uint nc = *mx + sz;
                if (nc)
                {
                    m = (Elem63*)FUN_0090cf54(nc * 12);
                }
                else
                {
                    m = 0;
                }
                Elem63* d = m;
                Elem63* c_186 = *(Elem63* volatile*)&c_40;
                for (Elem63* o = c_186; o != e; o++, d++)
                {
                    if (d)
                    {
                        d->a = o->a;
                        d->t = o->t;
                        d->k = o->k;
                    }
                }
                if (d)
                {
                    d->t = t;
                    d->k = k;
                    d->a = 0;
                }
                Elem63* ne = d + 1;
                Elem63* c_139 = *(Elem63* volatile*)&m;
                eb = c_139;
                if (eb)
                {
                    FUN_0090cf63(eb);
                }
                ee = ne;
                Elem63* c_225 = *(Elem63* volatile*)&c_139;
                ec = c_225 + nc;
            }
            p++;
        }
        while (p != pe);
    }
    ce = ce;
}
#pragma code_seg()

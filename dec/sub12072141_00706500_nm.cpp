//@@block 00706500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct BitRef751 { unsigned* p; unsigned m; };
struct BitVec751 { unsigned* p0; int o0; unsigned* p1; int o1; unsigned* eos; BitRef751* At(BitRef751* r, int i); };
struct Lc751 {
    V4 V1 V1 V1 virtual void Size(int* w, int* h);
    virtual float Max8(); virtual float Min9(); V1 virtual unsigned char Stage();
    V1 V1 V1 virtual char Zone(int z); virtual char Wealth(int w); V4 virtual void Bits(BitVec751* v);
};
struct Obj751 { V16 V1 V1 virtual float Val(); };
struct M1c751 { V16 V16 V16 V4 V1 V1 virtual char C54(); virtual char C55(); virtual char C56(); };
struct M80751 { V4 V1 virtual int Mode(); V4 V4 V4 V1 virtual unsigned char L19(); virtual unsigned char L20(); virtual unsigned char L21(); virtual unsigned char L22(); };
struct M3c751 { V4 V4 V4 virtual int Zone(int x, int z); };
struct M28751 { V16 V4 V4 V4 V1 virtual float Val(void* k, int f); };
struct R1751 { V4 V1 V1 V1 virtual unsigned char At(int x, int z); };
struct M34751 { V16 V16 V1 V1 V1 virtual R1751* Get(); };
struct M30751 { V4 V4 V1 V1 V1 virtual char Has(int x, int z); };
struct R2751 { V4 V1 V1 V1 virtual char At(int x, int z); };
struct G78751 { V4 V1 virtual R2751* Get(); };
struct R3751 { V4 V1 V1 V1 virtual short At(int x, int z); };
struct G60751 { V4 V4 V4 V1 V1 virtual R3751* Get(); };
struct P751 {
    int p0; Obj751* obj; int x; int z; int p10; unsigned char w; unsigned char h; char p16[0x16]; int stage; int wealth;
    int p34; char key[0x64]; char corner;
};
struct St751 { char p0[0x14]; int c14; int c18; char p1c[0xc]; int c28; char p2c[4]; int c30; char p34[0x20]; int c54; char p58[4]; int c5c; int c60; int c64; int c68; int c6c; };
struct H751 { char p0[0x84]; St751* st; };
struct Dev751 {
    char p0[0x1c]; M1c751* m1c; char p20[8]; M28751* m28; int p2c; M30751* m30; M34751* m34; int p38; M3c751* m3c;
    char p40[0x40]; M80751* m80; char p84[0xec]; H751* h;
    void FindCap(P751* p);
    char Corner(Lc751* lc, P751* p);
    int Is(Lc751* lc, P751* p, char strict);
};
extern G78751* g_b43d78;
extern G60751* g_b43d60;
void __cdecl OpDel751(void* p);
#define PP (*(P751* *)&p)
#pragma code_seg(".text$00706500")
int Dev751::Is(Lc751* lc, P751* p, char strict)
{
    St751* st;
    BitVec751 v2;
    int i;
    char found;
    P751* q;
    long z = p->z;
    {
        int x = p->x;
        FindCap(p);
        int cw, cd;
        int* a_28 = &cd;
        lc->Size(&cw, a_28);
        q = PP;
        if (q->w != cw || cd != q->h)
        {
            goto badsize;
        }
        int a_12 = m3c->Zone(x, z);
        if (!lc->Zone(a_12))
        {
            h->st->c18++;
            return 6;
        }
        unsigned char stage = lc->Stage();
        bool ok;
        q = PP;
        if ((lc->Wealth(PP->wealth)))
        {
            ok = stage > q->stage;
        }
        else
        {
            ok = stage >= q->stage;
        }
        if (!ok)
        {
            h->st->c30++;
            return 0xc;
        }
        float v;
        if (q->obj != 0)
        {
            v = q->obj->Val();
        }
        else
        {
            v = m28->Val(q->key, 0);
        }
        float mn = lc->Min9();
        if (!(v >= mn) || v > (lc->Max8()))
        {
            goto badval;
        }
        if (!m1c->C56())
        {
            if (stage > m80->L19() && !m1c->C55() && m34->Get()->At(x, z) < 2)
            {
                h->st->c68++;
                return 0x1a;
            }
            if (stage > m80->L20() && !m1c->C54() && !m30->Has(x, z))
            {
                h->st->c64++;
                return 0x19;
            }
            if (stage > m80->L21() && !g_b43d78->Get()->At(x, z))
            {
                h->st->c5c++;
                return 0x17;
            }
            if (stage > m80->L22() && g_b43d60->Get()->At(x, z) == 0)
            {
                h->st->c60++;
                return 0x18;
            }
        }
    }
    {
        BitRef751 ref;
        if (m80->Mode() != 3)
        {
            {
                i = 0;
                found = 0;
                v2.p0 = 0;
                v2.o0 = 0;
                v2.p1 = 0;
                v2.o1 = 0;
                lc->Bits(&v2);
                v2.eos = 0;
                do
                {
                    BitRef751* r = v2.At(&ref, i);
                    if (*r->p & r->m)
                    {
                        found = 1;
                        break;
                    }
                    i++;
                }
                while (i < 3);
                if (!(!strict || found))
                {
                    St751* c_27 = h->st;
                    st = c_27;
                    goto badcorner2;
                }
                q = PP;
                if (Corner(lc, q))
                {
                    if (found)
                    {
                        q->corner = 1;
                    }
                    if (v2.p0 != 0)
                    {
                        OpDel751(v2.p0);
                    }
                    good:
                    h->st->c6c++;
                    return 0x1b;
                }
                else
                {
                    st = h->st;
                    badcorner2:
                    st->c54++;
                    if (0 != v2.p0)
                    {
                        OpDel751(v2.p0);
                    }
                    return 0x15;
                }
            }
            badval:
            h->st->c28++;
            return 10;
            badsize:
            h->st->c14++;
            return 0;
        }
        else
        {
            goto good;
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00706500
// cleaner: volatile removed (automatic)

//@@block 006B5F20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct SRow { short* b; short* e; short* c; };
struct SArr { SRow* b; SRow* e; SRow* c; };
struct URow { unsigned short* b; unsigned short* e; unsigned short* c; };
struct UArr { URow* b; URow* e; URow* c; };
struct BRow { unsigned char* b; unsigned char* e; unsigned char* c; };
struct BArr { BRow* b; BRow* e; BRow* c; };
struct Grid5F20 {
    V4 V4 V1 V1
    virtual int f28();
    virtual int Shift();
    virtual int W();
    virtual int H();
    V4 V4
    virtual short Get(int, int);
    V1
    virtual SArr* Data();
};
struct Curve5F20 { int d[4]; float GetOutputValue(float); };
struct G5c { V4 V4 virtual int f20(); };
struct G88 { V4 V1 V1 V1 virtual int f1c(); virtual int f20(); virtual int f24(); };
struct Ga4 { V4 V1 V1 virtual int f14(int); V16 V16 virtual int f9c(); virtual int fa0(); };
struct G6c { V4 V1 virtual int f14(int); };
struct G70 { V4 V1 virtual int f14(); };
struct G60 { V4 V4 V4 V1 virtual int f34(); virtual int f38(); virtual int f3c(); };
struct Occ5F20 { V4 V1 V1 V1 virtual unsigned char f1c(int, int); };
struct Ga8 { V4 V4 V1 virtual int f24(); V1 V1 V1 virtual Occ5F20* f34(); };
struct PropV5F20 { V4 V4 virtual float f20(); };
struct G74 { V4 V1 V1 virtual PropV5F20* f18(int, int); };
struct IList5F20 { int d; IList5F20(); int size(); ~IList5F20(); };
struct G8c { V16 V4 V1 virtual void f54(IList5F20*, int); virtual void f58(IList5F20*, int); };
struct Rand5F20 { unsigned RandomUint32Uniform(); };
struct O14 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void f17c(float, float, int*, int*); };
struct Cb5F20 { V4 V1 V1 V1 virtual void f1c(void*); };
struct Node5F20;
struct List5F20 { Node5F20* head; };
struct O1c { V16 V16 V1 V1 V1 virtual Cb5F20* f8c(); V4 V4 virtual List5F20* fb0(); V4 V4 virtual float fd4(); };
struct O34 { V16 V1 virtual void f44(float); };
struct W5F20 { V4 virtual unsigned f10(); V64 V16 V16 V1 V1 virtual int* f19c(); V4 V1 V1 V1 virtual float* f1bc(); };
struct Comp5F20 { V4 V1 virtual W5F20* f14(); };
struct Q5F20 { V4 V4 V1 virtual Comp5F20* f24(unsigned); };
struct Lot5F20 { virtual int QI(); virtual int AddRef(); virtual int Release(); V1 V1 V1 virtual Q5F20* f18(); V1 virtual void f20(float*); };
struct Node5F20 { Node5F20* next; Node5F20* prev; Lot5F20* val; };
struct LotList5F20 { Node5F20* head; void clear(); void push_back(Lot5F20* const*); };
struct Cell5F20 { int x, z, v; };
struct CellVec5F20 { Cell5F20* b; Cell5F20* e; Cell5F20* c; void clear(); void push_back(const Cell5F20&); };
struct RAtag5F20 {};
struct RectIter5F20 { char m0; char p1[3]; int m4, m8, mc, m10, m14, m18, m1c; bool Next(int*, int*); };
struct LimParm5F20 { int a, b; LimParm5F20(int x, int y) { a = x; b = y; } };
struct LimitTimer5F20 { int a, b; int count; int step; char done; char p[9]; LimitTimer5F20(int, LimParm5F20*); bool Expired(); ~LimitTimer5F20(); };
struct Timer5F20 { int d[6]; Timer5F20(int); void Start(); ~Timer5F20(); };
struct Ctx5F20 { void* dev; int x; int z; };
extern G5c* DAT_00b43d5c;
extern G88* DAT_00b43d88;
extern Ga4* DAT_00b43da4;
extern G6c* DAT_00b43d6c;
extern G6c* DAT_00b43d9c;
extern G70* DAT_00b43d70;
extern G60* DAT_00b43d60;
extern Ga8* DAT_00b43da8;
extern G74* DAT_00b43d74;
extern G8c* DAT_00b43d8c;
extern Rand5F20 DAT_00b49080;
extern SArr* DAT_00b49074;
extern unsigned DAT_00b49078;
int FUN_006b3ab0();
int FUN_006b3ae0();
int FUN_006b3b00();
int FUN_006b3b30();
int FUN_006b4b50();
int FUN_006b3820();
void FUN_006b3e40(Grid5F20*, int, void*, int);
void FUN_006b4120(Grid5F20*, int, void*, int);
void FUN_0068c270(Grid5F20*, int, void*, int);
void FUN_006b4430(Grid5F20*, int, void*, int);
void FUN_005e4500(SArr*, int, int, int, int, float, float, float);
void FUN_006b5ec0(Cell5F20*, Cell5F20*, void*);
Cell5F20* FUN_006143e0(Cell5F20*, Cell5F20*, Cell5F20*, const RAtag5F20&, int*);
struct Dev5F20 {
    char p0[0xc];
    char m0c;
    char p0d[7];
    O14* m14;
    char p18[4];
    O1c* m1c;
    char p20[0x14];
    O34* m34;
    int m38;
    char p3c[0xb];
    char m47;
    int m48, m4c;
    int* m50;
    int m54, m58, m5c, m60, m64, m68, m6c, m70, m74, m78, m7c;
    Curve5F20* m80;
    int m84, m88, m8c;
    short m90; short p92;
    int m94;
    int m98;
    char m9c; char p9d[3];
    Curve5F20* mA0; Curve5F20* mA4; int pA8;
    char pAC[0x20];
    int mCC;
    int mD0;
    int mD4;
    unsigned mD8;
    RectIter5F20* mDC;
    int pE0;
    LotList5F20 mE4;
    Node5F20* mE8;
    CellVec5F20 mEC;
    CellVec5F20 mF8;
    int m104;
    int p108;
    Grid5F20* m10c;
    Grid5F20* m110;
    Grid5F20* m114;
    Grid5F20* m118;
    Grid5F20* m11c;
    void DoIdle(int limit);
};
#pragma code_seg(".text$006B5F20")
void Dev5F20::DoIdle(int limit)
{
    Timer5F20 t(4);
    t.Start();
    switch (mD4)
    {
        case 1:
        if (m0c)
        {
            mD8 = DAT_00b43d5c->f20();
            mD4 = 2;
            return;
        }
        break;
        case 2:
        {
            SArr* g = m110->Data();
            int w = m110->W();
            int h = m110->H();
            for (int x = 0; x < w; x++)
            {
                for (int z = 0; z < h; z++)
                {
                    g->b[x].b[z] = m90;
                }
            }
            mD4 = 3;
            return;
        }
        case 3:
        if (m48)
        {
            G88* o = DAT_00b43d88;
            int v;
            v = m47 ? o->f1c() : o->f20();
            FUN_006b3e40(m110, v, (void*)FUN_006b3ab0, m48);
        }
        mD4 = 4;
        return;
        case 4:
        if (m4c)
        {
            FUN_006b4120(m110, DAT_00b43d88->f24(), (void*)FUN_006b3ae0, m4c);
        }
        mD4 = 5;
        return;
        case 5:
        {
            Ga4* o = DAT_00b43da4;
            if (m60)
            {
                int a_290 = o->f14(1);
                FUN_006b3e40(m110, a_290, (void*)FUN_006b3ab0, m60);
            }
            if (m64)
            {
                FUN_006b3e40(m110, o->f14(2), (void*)FUN_006b3ab0, m64);
            }
            if (m68)
            {
                int a_296 = o->f14(3);
                FUN_006b3e40(m110, a_296, (void*)FUN_006b3ab0, m68);
            }
            mD4 = 6;
            return;
        }
        case 6:
        {
            G6c* o = DAT_00b43d6c;
            if (m6c)
            {
                void* a_4 = (void*)FUN_006b3ab0;
                int a_140 = o->f14(0x3320);
                FUN_006b3e40(m110, a_140, a_4, m6c);
            }
            if (m70)
            {
                FUN_006b3e40(m110, o->f14(0x3330), (void*)FUN_006b3ab0, m70);
            }
            mD4 = 7;
            return;
        }
        case 7:
        if (m5c)
        {
            int a_529 = DAT_00b43d60->f38();
            FUN_0068c270(m110, a_529, (void*)FUN_006b3b00, m5c);
        }
        mD4 = 8;
        return;
        case 8:
        {
            G6c* o = DAT_00b43d9c;
            for (int i = 0; i < 4; i++)
            {
                if (m50[i])
                {
                    FUN_0068c270(m110, o->f14(i), (void*)FUN_006b3b00, m50[i]);
                }
            }
            mD4 = 9;
            return;
        }
        case 9:
        if (m74)
        {
            int a_487 = DAT_00b43da4->f9c();
            FUN_006b4120(m110, a_487, (void*)FUN_006b3ae0, m74);
        }
        mD4 = 10;
        return;
        case 10:
        if (m78)
        {
            int a_234 = DAT_00b43da4->fa0();
            FUN_006b4120(m110, a_234, (void*)FUN_006b3ae0, m78);
        }
        mD4 = 11;
        return;
        case 11:
        if (m7c)
        {
            int a_55 = DAT_00b43d70->f14();
            FUN_006b3e40(m110, a_55, (void*)FUN_006b3ab0, m7c);
        }
        mD4 = 12;
        return;
        case 12:
        if (m80)
        {
            int w = m110->W();
            SArr* g = m110->Data();
            int h = m110->H();
            int s = m110->f28();
            Occ5F20* o = DAT_00b43da8->f34();
            for (int x = 0; x < w; x++)
            {
                for (int z = 0; z < h; z++)
                {
                    int mn = 0xff;
                    for (int i = 0; i < s; i++)
                    {
                        for (int j = 0; j < s; j++)
                        {
                            unsigned char v = o->f1c(x * s + i, z * s + j);
                            if (v && v < mn)
                            {
                                mn = v;
                            }
                        }
                    }
                    float c = m80->GetOutputValue((float)mn);
                    short* p = &g->b[x].b[z];
                    *p = (short)(*p + c);
                }
            }
        }
        mD4 = 13;
        return;
        case 13:
        if (m84)
        {
            int a_163 = DAT_00b43da8->f24();
            FUN_006b3e40(m110, a_163, (void*)FUN_006b3ab0, m84);
        }
        mD4 = 14;
        return;
        case 14:
        {
            if (m88)
            {
                int a_386 = DAT_00b43d60->f3c();
                FUN_0068c270(m110, a_386, (void*)FUN_006b3b00, m88);
            }
            mD4 = 15;
            List5F20* l = m1c->fb0();
            mE4.clear();
            for (Node5F20* n = l->head->next; n != l->head; n = n->next)
            {
                Lot5F20* p = n->val;
                Lot5F20* tmp = p;
                if (p)
                {
                    p->AddRef();
                }
                mE4.push_back(&tmp);
                if (p)
                {
                    p->Release();
                }
            }
            mE8 = mE4.head->next;
            return;
        }
        case 15:
        {
            bool done = false;
            do
            {
                if (mE8 == mE4.head)
                {
                    break;
                }
                Lot5F20* lot = mE8->val;
                Comp5F20* a = lot->f18()->f24(0x4a5f7c4b);
                if (a)
                {
                    W5F20* w = a->f14();
                    int* ids = w->f19c();
                    unsigned n = w->f10();
                    unsigned i;
                    for (i = 0; i < n; i++)
                    {
                        if (ids[i] == mCC)
                        {
                            break;
                        }
                    }
                    if (i < n)
                    {
                        Comp5F20* b = lot->f18()->f24(0x4a5f7315);
                        if (b)
                        {
                            W5F20* w2 = b->f14();
                            float* d = w2->f1bc();
                            w2->f10();
                            float pos[3];
                            int cx, cz;
                            float radius = d[i * 3] / (float)(m110->f28());
                            lot->f20(pos);
                            m14->f17c(pos[0], pos[2], &cx, &cz);
                            int sh = m110->Shift();
                            cx >>= sh;
                            cz >>= sh;
                            Grid5F20* g = m110;
                            FUN_005e4500(g->Data(), g->W(), g->H(), cx, cz, radius, (d[i * 3 + 1]), (d[i * 3 + 2]));
                            done = true;
                        }
                    }
                }
                mE8 = mE8->next;
            }
            while (!done);
            if (mE8 == mE4.head)
            {
                mD4 = 16;
                return;
            }
            break;
        }
        case 16:
        if (m8c)
        {
            void* a_441 = (void*)FUN_006b3b30;
            int a_510 = DAT_00b43d60->f34();
            FUN_006b4430(m110, a_510, a_441, m8c);
        }
        mD4 = 17;
        return;
        case 17:
        {
            {
                BArr* gb = (BArr*)m10c->Data();
                SArr* gd = m114->Data();
                SArr* gs = m110->Data();
                int w = m110->W();
                int h = m110->H();
                mEC.clear();
                for (int x = 0; x < w; x++)
                {
                    for (int z = 0; z < h; z++)
                    {
                        gd->b[x].b[z] = gs->b[x].b[z];
                        if (gb->b[x].b[z] > 0)
                        {
                            Cell5F20 c;
                            c.x = x;
                            c.z = z;
                            c.v = 1;
                            CellVec5F20 c_118 = mEC;
                            mEC.push_back(c);
                        }
                    }
                }
            }
            mD4 = 18;
            RectIter5F20* it = mDC;
            it->m4 = 0;
            it->m8 = 0;
            it->m0 = 0;
            if (it->m10 > 0 || it->m14 > 0 || it->m18 < 0 || it->m1c < 0)
            {
                it->m0 = 2;
                return;
            }
            break;
        }
        case 18:
        {
            static LimParm5F20 s(0x400, 0);
            LimitTimer5F20 lt(limit, &s);
            Ctx5F20 ctx;
            ctx.dev = this;
            Cb5F20* cb = m1c->f8c();
            UArr* gu = (UArr*)m11c->Data();
            SArr* gd = m118->Data();
            SArr* gs = m110->Data();
            for (;;)
            {
                lt.count += lt.step;
                if ((lt.count & 0x3ff) == 0 && lt.Expired())
                {
                    lt.done = 1;
                    return;
                }
                if (lt.done != 0)
                {
                    break;
                }
                int x, z;
                if (!mDC->Next(&x, &z))
                {
                    mD4 = 19;
                    break;
                }
                float f = gs->b[x].b[z] * 0.01f;
                if (f < 0.0f)
                {
                    f = 0.0f;
                }
                else
                {
                    if (f > 1.0f)
                    {
                        f = 1.0f;
                    }
                }
                float r = gu->b[x].b[z] * f + 12582912.0f;
                gd->b[x].b[z] = *(short*)&r;
                ctx.x = x;
                ctx.z = z;
                cb->f1c(&ctx);
            }
            return;
        }
        case 19:
        {
            int total = 0;
            if (m9c)
            {
                SArr* gs = m110->Data();
                SArr* gd = m118->Data();
                for (Cell5F20* c = mEC.b; c != mEC.e; c++)
                {
                    int d = m94 - gs->b[c->x].b[c->z];
                    if (d > 0)
                    {
                        float f = d * 0.01f;
                        if (f > 1.0f)
                        {
                            f = 1.0f;
                        }
                        total += (int)(gd->b[c->x].b[c->z] * f);
                    }
                }
            }
            int diff = total - m104;
            if (diff)
            {
                m34->f44((float)diff);
                m104 = total;
            }
            mD4 = 20;
            return;
        }
        case 20:
        {
            DAT_00b49074 = m110->Data();
            FUN_006b5ec0(mEC.b, mEC.e, (void*)FUN_006b4b50);
            CellVec5F20 c_131 = mF8;
            mF8.clear();
            for (Cell5F20* p = mEC.e; p != mEC.b;)
            {
                --p;
                int a_116 = p->x;
                if (m110->Get(a_116, p->z) < m98)
                {
                    mF8.push_back(*p);
                }
            }
            if (m38 >= 5 && m38 <= 8)
            {
                DAT_00b49078 = DAT_00b49080.RandomUint32Uniform();
                FUN_006b5ec0(mF8.b, mF8.e, (void*)FUN_006b3820);
            }
            Cell5F20* it = mEC.b;
            while (it != mEC.e)
            {
                if (m110->Get(it->x, it->z) < m94)
                {
                    Cell5F20* e = mEC.e;
                    if (it + 1 != e)
                    {
                        RAtag5F20 tg;
                        FUN_006143e0(it + 1, e, it, tg, (int*)0);
                    }
                    --mEC.e;
                }
                else
                {
                    ++it;
                }
            }
            G74* pm = DAT_00b43d74;
            float mult = 0.0f;
            switch (mD0)
            {
                case 1:
                {
                    IList5F20 a;
                    DAT_00b43d8c->f54(&a, 0);
                    int n1 = a.size();
                    IList5F20 b;
                    DAT_00b43d8c->f58(&b, 0);
                    int n2 = b.size();
                    float base = pm->f18(0x3001, 0)->f20();
                    float r = 0.0f;
                    if (n2 > 0)
                    {
                        r = pm->f18(0x3301, 0x10000)->f20() * ((float)n1 / n2);
                    }
                    float cap = pm->f18(0x1001, 0)->f20();
                    float tt = r * 0.5f + base;
                    mult = *(cap < tt ? &tt : &cap);
                    break;
                }
                case 2:
                {
                    IList5F20 a;
                    DAT_00b43d8c->f54(&a, 0);
                    int n1 = a.size();
                    IList5F20 b;
                    DAT_00b43d8c->f58(&b, 0);
                    int n2 = b.size();
                    float base = pm->f18(0x3001, 0)->f20();
                    float r = 0.0f;
                    if (n2 > 0)
                    {
                        r = pm->f18(0x3301, 0x10000)->f20() * ((float)n1 / n2);
                    }
                    mult = r * 0.5f + base;
                    break;
                }
                case 3:
                mult = pm->f18(0x4001, 0x20000)->f20();
                break;
            }
            mult = m1c->fd4() * mult;
            float cnt = (float)(unsigned)(mEC.e - mEC.b);
            int n = mA4 - mA0;
            if (n > 0)
            {
                float acc = mA0[n - 1].GetOutputValue(mult);
                Cell5F20* c = mEC.b;
                if (c != mEC.e)
                {
                    float inv = 1.0f / cnt;
                    int k = 0;
                    do
                    {
                        float frac = k * inv;
                        while (frac >= acc)
                        {
                            if (n <= 1)
                            {
                                break;
                            }
                            --n;
                            acc += mA0[n - 1].GetOutputValue(mult);
                        }
                        c->v = n;
                        k += 100;
                        c++;
                    }
                    while (c != mEC.e);
                }
            }
            mD4 = 0;
            break;
        }
    }
}
#pragma code_seg()

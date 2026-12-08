//@@block 00633250
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this + (o)))
typedef unsigned int uint;
struct Seg63 { uint first; uint last; int kind; };
struct Pt63 { int x, y; };
struct Mm63 { float a, b; };
struct Ref63 { V1 V1 virtual void Release(); };
struct Cell63 {
    int x, y; uint flags; Ref63* ref; char b10; char p11[3]; int s; char p18[0x51 - 0x18];
    char b51, b52, b53, b54, b55, b56, b57; float h[4]; Mm63 r[4]; Mm63 mm[4]; int ids[4]; int mb8;
    void Init(); Cell63* Assign(Cell63*);
};
struct Cache63 { Cell63* GetCell(int key); Cell63* CreateCell(int key); };
struct Terr63 { V4 V4 V1 V1 virtual void GetXY(int, int*, int*); V1 virtual float H(int); };
struct G63 { V4 V4 V1 V1 virtual float H(int, int); };
extern G63* g_b43cf0_3250;
extern uint g_aa8980_3250[];
struct Tool63 { Cell63* Compute(int key); void Create(int type); };
#pragma code_seg(".text$00633250")
void Tool63::Create(int type)
{
    G63 *g;
    for (int s = 0; s < FLD(int, 0x78); ++s)
    {
        uint t = FLD(Seg63*, 0x54)[s].first;
        if (t <= FLD(Seg63*, 0x54)[s].last)
        {
            do
            {
                Pt63* p = &FLD(Pt63*, 0x60)[t];
                int x = p->x;
                int y = p->y;
                int key = (y << 16) + x;
                Cell63* c = ((Cache63*)((char*)this + 0x1c))->GetCell(key);
                if (!c)
                {
                    c = Compute(key);
                }
                if (c != 0)
                {
                    c->flags |= g_aa8980_3250[type];
                    c->b10 = 1;
                    if (FLD(Seg63*, 0x54)[s].kind)
                    {
                        c->b53 = 1;
                    }
                    c->s = s;
                    c->r[0].a = c->h[0] - FLD(float, 0x2a4);
                    c->r[0].b = c->h[0] + FLD(float, 0x2a4);
                    c->mm[0].a = c->mm[0].b = c->h[0];
                    c->r[1].a = c->h[1] - FLD(float, 0x2a4);
                    c->r[1].b = FLD(float, 0x2a4) + c->h[1];
                    c->mm[1].a = c->mm[1].b = c->h[1];
                    c->r[2].a = c->h[2] - FLD(float, 0x2a4);
                    c->r[2].b = FLD(float, 0x2a4) + c->h[2];
                    c->mm[2].a = c->mm[2].b = c->h[2];
                    c->r[3].a = c->h[3] - FLD(float, 0x2a4);
                    c->r[3].b = FLD(float, 0x2a4) + c->h[3];
                    c->mm[3].a = c->mm[3].b = c->h[3];
                }
                else
                {
                    Cell63 info;
                    info.Init();
                    info.flags = g_aa8980_3250[type];
                    info.s = s;
                    info.x = x;
                    info.y = y;
                    info.b10 = 1;
                    info.b51 = 0;
                    info.b52 = 0;
                    info.b53 = FLD(Seg63*, 0x54)[s].kind != 0;
                    info.b54 = 0;
                    info.b55 = FLD(Seg63*, 0x54)[s].kind == 3;
                    info.b56 = 0;
                    info.b57 = 0;
                    int base = FLD(int, 0x248) * y + x;
                    info.ids[0] = base;
                    info.mb8 = -1;
                    info.ids[1] = FLD(int, 0x248) + base;
                    info.ids[2] = info.ids[1] + 1;
                    info.ids[3] = base + 1;
                    for (int i = 0; i < 4; ++i)
                    {
                        float h = FLD(Terr63*, 0x44)->H(info.ids[i]);
                        info.h[i] = h;
                        info.r[i].a = h - FLD(float, 0x2c4);
                        info.r[i].b = info.h[i] + FLD(float, 0x2c4);
                        *(int*)&info.mm[i].a = 0xfdffffff;
                        *(int*)&info.mm[i].b = 0x7dffffff;
                    }
                    c = ((Cache63*)((char*)this + 0x1c))->CreateCell(key);
                    c->Assign(&info);
                    if (info.ref)
                    {
                        info.ref->Release();
                    }
                }
                int k = FLD(Seg63*, 0x54)[s].kind;
                if (k == 1)
                {
                    c->flags |= 0x40000;
                }
                else
                {
                    if (k == 2)
                    {
                        c->flags |= 0x80000;
                    }
                }
                g = g_b43cf0_3250;
                for (int i = 0; i < 4; i++)
                {
                    int a, b;
                    FLD(Terr63*, 0x44)->GetXY(c->ids[i], &a, &b);
                    float h = g->H(a, b);
                    if (h > c->r[i].a)
                    {
                        c->r[i].a = h;
                    }
                    if (h > c->mm[i].a)
                    {
                        c->mm[i].a = h;
                    }
                }
                ++t;
            }
            while (t <= FLD(Seg63*, 0x54)[s].last);
        }
    }
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
// fixes-bug: best draft truncates the float from G63::H to int (a = g->H(a,b)) before comparing/storing; original keeps it on the x87 stack (fcom/fst)
// improves: 00633250

//@@block 004E94E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(t,o) (*(t*)((char*)this + (o)))
struct Tm { void Restart(); unsigned Elapsed(); };
struct RIt { char GetNext(int*, int*); };
struct Pt { int x, y; };
struct Grid { V16 V16 V4 V4 V4 V1 V1 V1 virtual void ForRect(void*, void*, Pt*, Pt*, int); };
struct Lis { V16 V4 virtual void Set(int, int); V4 V1 virtual void Upd(unsigned, void*, void*); };
struct LN { LN* next; LN* prev; Lis* o; };
void FUN_004e8e60();
struct Amb { char DoStage(unsigned a); };
#pragma code_seg(".text$004E94E0")
char Amb::DoStage(unsigned a)
{
    ((Tm*)((char*)this + 0xe8))->Restart();
    char done = 0;
    while (((Tm*)((char*)this + 0xe8))->Elapsed() < 1000)
    {
        int x, y;
        if (!((RIt*)((char*)this + 0xb4))->GetNext(&x, &y))
        {
            done = 1;
            break;
        }
        int x0 = x << 1, y0 = y << 1;
        int x1 = x0 + 1;
        Pt lo;
        lo.x = x0;
        lo.y = y0;
        Pt hi;
        hi.x = x1;
        hi.y = (y0 + 1);
        F(Grid*, 0x24)->ForRect((void*)FUN_004e8e60, this, &lo, &hi, F(int, 0x28));
        LN* h;
        LN* n;
        h = F(LN*, 0x2c);
        for (n = h->next; n != h; n = n->next)
        {
            n->o->Set(x0, y0);
        }
        h = F(LN*, 0x2c);
        for (n = h->next; n != h; n = n->next)
        {
            n->o->Set(x1, y0);
        }
        h = F(LN*, 0x2c);
        for (n = h->next; n != h; n = n->next)
        {
            Lis* c_67 = *(Lis* *)&n->o;
            c_67->Set(x0, (y0 + 1));
        }
        h = F(LN*, 0x2c);
        for (n = h->next; n != h; n = n->next)
        {
            n->o->Set(x1, (y0 + 1));
        }
    }
    LN* h = F(LN*, 0x2c);
    for (LN* n = h->next; n != h; n = n->next)
    {
        n->o->Upd(a, (char*)this + 0x34, (char*)this + 0x40);
    }
    return done;
}
#pragma code_seg()

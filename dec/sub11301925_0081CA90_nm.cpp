//@@block 0081CA90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
struct HS2 { char* b; char* e; char* c; int size() const { return e - b; } char* begin() const { return b; } void FUN_004425c0(int, int); };
struct HE { char p[0xc]; char* b; char* e; int size() const { return e - b; } };
struct HIt { HE* p; }; struct HV { HE* b; HE* e; void FUN_0081ac20(HE*); bool empty() const { return b == e; } HE& front() { return *b; } };
struct HMsg { int a; int refs; int p8; HS2 m;  char p18[8]; char* ub; char* ue; char p28[0x24]; HS2 hdr; HV v; void FUN_0081acf0(HS2*); };
struct Mtx { VS1 virtual void Lock(); virtual void Unlock(); };
struct Ent { int id; int a; int b; int c; int d; HMsg* r; int e; int ctx; };
struct EQ { unsigned char FUN_00818100(Ent*); };
int __cdecl FUN_00817bd0(char*, int);
struct Cli { char p0[0x3c]; int m3c; char p1[0xa4-0x40]; Mtx mtx; char p2[0xb0-0xa8]; EQ q; int FUN_0081c9d0(); int FUN_0081ca90(HMsg*, int); };
#pragma code_seg(".text$0081CA90")
int Cli::FUN_0081ca90(HMsg* r, int ctx)
{
    {
        {
            char* c_85 = r->ub;
            if (r == 0 || r->m.size() == 0 || r->ue - c_85 == 0)
            {
                return 0;
            }
        }
    }
    char* a_380 = r->m.begin();
    {
        int a_116;
        a_116 = -1;
        int meth = FUN_00817bd0(a_380, a_116);
        {
            HS2* hs = &r->hdr;
            if (0 != hs->e - hs->b && r->v.b == r->v.e)
            {
                r->FUN_0081acf0(hs);
                int a_68 = -1;
                hs->FUN_004425c0(0, a_68);
            }
        }
        if (0 != meth)
        {
            if (!r->v.empty() && meth != 1 && r->v.front().size() == 0) r->v.FUN_0081ac20(r->v.b);
        }
    }
    r->refs++;
    Ent e;
    e.a = 1;
    e.c = 1;
    e.b = 0;
    e.d = 0;
    e.e = 0;
    e.ctx = ctx;
    e.r = r;
    Mtx* m = &mtx;
    m->Lock();
    int id = ++m3c;
    e.id = id;
    Ent* a_1 = &e;
    q.FUN_00818100(a_1);
    m->Unlock();
    FUN_0081c9d0();
    return id;
}
#pragma code_seg()



// submitted: wave3-c; model claude-opus-5-5

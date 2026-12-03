//@@block 0042DBF0
struct G42_Str { char* b; char* e; char* c; void Ctor(const G42_Str* src, unsigned pos, unsigned n, char* al); };
struct G42_SL { void* vt; char* b; char* e; char* c; int f10; int f14; int f18; int f1c; G42_SL& operator=(const G42_SL&); };
struct G42_Adv { char pad[0xc]; char Shutdown(); char Init(int); };
extern void* DAT_00a812f8;
extern void* DAT_00a80810;
void FUN_0090cf63(void*);
struct G42_Sim {
    char p0[8]; G42_Adv m8; int m14; char p1[0x38 - 0x18]; G42_SL m38;
    void init_balloons();
    void Reset();
};
#pragma code_seg(".text$0042DBF0")
void G42_Sim::Reset()
{
    G42_SL* src = &m38;
    char al;
    G42_SL t;
    ((G42_Str*)&t.b)->Ctor(src ? (G42_Str*)&src->b : 0, 0, (unsigned)-1, &al);
    t.f10 = 0;
    t.f14 = src->f14;
    t.f18 = src->f18;
    t.f1c = src->f1c;
    t.vt = &DAT_00a812f8;
    int a = m14;
    m8.Shutdown();
    m8.Init(a);
    init_balloons();
    *src = t;
    t.vt = &DAT_00a80810;
    if (t.b) FUN_0090cf63(t.b);
}
#pragma code_seg()



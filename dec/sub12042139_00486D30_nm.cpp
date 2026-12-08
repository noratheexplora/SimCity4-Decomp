typedef unsigned int uint;
extern char PTR_FUN_00a80810[];
void __cdecl FUN_0090cf63(void*);
struct Str {
    void* vt; char* b; char* e; char* c; int f;
    Str* Ctor(const char*);
    ~Str() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
struct Sub { void FUN_0054db10(void*); };
struct TS_00486D30;
struct Ed {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void f5();
    char p[0x130]; Sub x134;
    void FUN_0047ab30(TS_00486D30*);
    bool FUN_00486530(uint*);
};
#define V1(n) virtual void v##n();
struct UI {
    V1(0) V1(1) V1(2) V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) V1(9) V1(10) V1(11) V1(12) V1(13) V1(14) V1(15)
    V1(16) V1(17) V1(18) V1(19) V1(20) V1(21) V1(22) V1(23) V1(24) V1(25) V1(26) V1(27) V1(28) V1(29) V1(30) V1(31)
    V1(32) V1(33) V1(34) V1(35) V1(36)
    virtual void add(Ed*);
    V1(38) V1(39) V1(40) V1(41) V1(42) V1(43)
    virtual void msg(Str*, Str*, int, int, int);
};
struct Mgr {
    V1(0) V1(1) V1(2) V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) V1(9) V1(10) V1(11) V1(12) V1(13) V1(14)
    virtual void rem(Ed*);
};
struct InsRes { void* it; bool ok; };
struct Set { InsRes insert(Ed* const&); };
extern Mgr* DAT_00b43dc8;
Ed* __cdecl FUN_005f9390(uint*, Mgr*, uint);
struct TS_00486D30 {
    void* p0; UI* x4; char p8[0x120]; char x128[0x18]; Set x140;
    int FUN_0049a7f0();
    bool FUN_0047d940();
    bool FUN_0047e580(uint*);
    void FUN_00486d30(char flag);
};
#pragma code_seg(".text$00486D30")
void TS_00486D30::FUN_00486d30(char flag)
{
    if (!FUN_0049a7f0())
        return;
    if (FUN_0047d940()) {
        Str a, b;
        x4->msg(b.Ctor("The lot you are trying to edit is already open for editing."), a.Ctor("No can do"), 0x10000, 1, 0);
        return;
    }
    uint key[3];
    key[0] = 0;
    key[1] = 0;
    key[2] = 0;
    if (flag == 0 && !FUN_0047e580(key))
        return;
    Mgr* mgr = DAT_00b43dc8;
    uint id[3];
    id[0] = 0;
    id[1] = 0x96a006b0;
    id[2] = 0x9234182;
    Ed* ed = FUN_005f9390(id, mgr, 0xc9235387);
    if (!ed)
        return;
    ed->FUN_0047ab30(this);
    ed->x134.FUN_0054db10(x128);
    x4->add(ed);
    if (ed->FUN_00486530(key)) {
        ed->AddRef();
        x140.insert(ed);
        ed->Release();
        return;
    }
    {
        Str c, d;
        x4->msg(d.Ctor("Unable to open the lot for editing."), c.Ctor("No can do"), 0x10000, 1, 0);
    }
    mgr->rem(ed);
    ed->f5();
    ed->Release();
}
#pragma code_seg()
// submitted: draft6-b; model claude-opus-5-5
// improves: 00486D30

struct G194S_0075FBB0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void S18(void *a, unsigned id);
};
struct G194R_0075FBB0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
extern G194S_0075FBB0 *DAT_00b43ccc;
G194S_0075FBB0 *__cdecl FUN_00602600();
int __fastcall FUN_008090e0(void *);
struct G194_0075FBB0 {
    char pad[0xc]; char f0c[4]; char b10; char pad1[3]; G194R_0075FBB0 *p14;
    char pad2[0xb4 - 0x18]; void *pb4;
    bool M();
};
#pragma code_seg(".text$0075FBB0")
bool G194_0075FBB0::M()
{
    if (b10) {
        b10 = 0;
        G194S_0075FBB0 *s = DAT_00b43ccc;
        if (s) {
            s->S18(f0c, 0x278e6003);
            s->S18(f0c, 0x89171496);
        }
        G194S_0075FBB0 *t = FUN_00602600();
        if (t) t->S18(f0c, 0xc0);
        if (p14) {
            p14->Release();
            p14 = 0;
        }
        if (pb4) {
            FUN_008090e0(pb4);
            pb4 = 0;
        }
    }
    return 1;
}
#pragma code_seg()

struct S_581380_00581380 { virtual void v0_00581380(); virtual void v1_00581380(); virtual void v2_00581380(); virtual void v3(); virtual void v4();
    virtual void R5(void *); virtual void v6_00581380(); virtual void R7(void *); virtual void v8_00581380(); virtual void R9(void *);
    virtual void v10_00581380(); virtual void v11_00581380(); virtual void R12(void *); };
void __cdecl FUN_005da4f0_00581380(S_581380_00581380 *s, void *p);
struct C_581380_00581380 {
    char pad[0xc];
    int a0c; int a10; int a14; char a18; char pad19[3]; int a1c; int a20[2]; int a28[2]; int a30;
    void Read(S_581380_00581380 *s);
};
#pragma code_seg(".text$00581380")
void C_581380_00581380::Read(S_581380_00581380 *s)
{
    int ver;
    s->R7(&ver);
    s->R9(&a0c);
    s->R12(&a10);
    s->R12(&a14);
    s->R5(&a18);
    s->R9(&a1c);
    FUN_005da4f0_00581380(s, a20);
    FUN_005da4f0_00581380(s, a28);
    s->R12(&a30);
}
#pragma code_seg()

void FUN_0090cf63(void*);
struct G190_V_0051B2A0 { void* p; void* q; void FUN_0043aba0(); };
struct G190_B_0051B2A0 { void FUN_0051a9a0(); };
struct G190_S_0051B2A0 : G190_B_0051B2A0 {
    char pad[0x78 - 1];
    void* f78;
    char pad2[0x84 - 0x7c];
    G190_V_0051B2A0 v84;
    void F();
};
#pragma code_seg(".text$0051B2A0")
void G190_S_0051B2A0::F()
{
    if (v84.q) FUN_0090cf63(v84.q);
    v84.FUN_0043aba0();
    if (v84.p) FUN_0090cf63(v84.p);
    if (f78) FUN_0090cf63(f78);
    FUN_0051a9a0();
}
#pragma code_seg()

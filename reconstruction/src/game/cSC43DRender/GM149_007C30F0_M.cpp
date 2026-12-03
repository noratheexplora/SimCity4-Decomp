struct G149Out_007C30F0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void SetVer(int v);
    virtual void WU32(unsigned v);
    virtual void WU32b(unsigned v);
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool Err();
};
void __cdecl G149WSer_005d99a0(G149Out_007C30F0* s, void* obj);
struct G149R_007C30F0 {
    char pad0[0x60];
    unsigned f60, f64, f68[4];
    char pad1[0x84 - 0x78];
    void* f84;
    unsigned f88, f8c;
    char pad2[0xd4 - 0x90];
    unsigned fd4;
    bool Write(G149Out_007C30F0* s);
};
#pragma code_seg(".text$007C30F0")
bool G149R_007C30F0::Write(G149Out_007C30F0* s)
{
    s->SetVer(2);
    s->WU32(f60);
    s->WU32(f64);
    for (int i = 0; i < 4; i++) s->WU32(f68[i]);
    G149WSer_005d99a0(s, f84);
    s->WU32b(f88);
    s->WU32b(f8c);
    s->WU32(fd4);
    return !s->Err();
}
#pragma code_seg()

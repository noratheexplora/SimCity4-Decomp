//@@block 00473A80
struct G1257B_00473A80;
struct G1257Sys_00473A80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Set(struct G1257B_00473A80 *p);
};
G1257Sys_00473A80 *G1257Get_00473A80();
struct G1257A_00473A80 { virtual void a0(); };
struct G1257B_00473A80 { virtual void b0(); bool F(); };
struct G1257D_00473A80 : G1257A_00473A80, G1257B_00473A80 { };
#pragma code_seg(".text$00473A80")
bool G1257B_00473A80::F()
{
    G1257B_00473A80 *p = ((G1257D_00473A80 *)((char *)this - 4));
    struct G1257B_00473A80 * c_6 = p;
    G1257Get_00473A80()->Set(c_6);
    return true;
}
#pragma code_seg()



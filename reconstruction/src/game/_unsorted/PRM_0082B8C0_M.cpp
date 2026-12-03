struct G108B_0082B8C0;
struct G108Sys_0082B8C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Remove(struct G108B_0082B8C0 *p);
};
G108Sys_0082B8C0 *G108Get_0082B8C0();
struct G108A_0082B8C0 { virtual void a0(); };
struct G108B_0082B8C0 { virtual void b0(); bool Shutdown(); };
struct G108D_0082B8C0 : G108A_0082B8C0, G108B_0082B8C0 { };
#pragma code_seg(".text$0082B8C0")
bool G108B_0082B8C0::Shutdown()
{
    G108B_0082B8C0 *p = ((G108D_0082B8C0 *)((char *)this - 4));
    struct G108B_0082B8C0 * c_6 = p;
    G108Get_0082B8C0()->Remove(c_6);
    return true;
}
#pragma code_seg()

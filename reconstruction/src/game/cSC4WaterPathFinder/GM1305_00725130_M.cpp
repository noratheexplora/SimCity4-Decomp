//@@block 00725130
void __cdecl G1305_Del_5e5620(void *p);
struct G1305Q_725130 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G1305RP_725130 { G1305Q_725130 *p; __forceinline ~G1305RP_725130() { if (p) p->Rel(); } };
struct G1305W_725130 { int x; ~G1305W_725130(); };
struct G1305RC_725130 {
    virtual void v0();
    int f4;
    unsigned cnt;
    G1305W_725130 wc;
    char pad[0x3044 - 0x10];
    G1305RP_725130 rp;
    ~G1305RC_725130() {}
    int Release();
};
#pragma code_seg(".text$00725130")
int G1305RC_725130::Release()
{
    if (cnt > 1) return --cnt;
    this->G1305RC_725130::~G1305RC_725130();
    G1305_Del_5e5620(this);
    return 0;
}
#pragma code_seg()





typedef unsigned int u32;
struct G143Sa_004F1360 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G143Tgt_004F1360;
struct G143Reg_004F1360 { virtual void r0(); virtual void AddRef(); virtual void Release(); virtual void r3(); virtual void r4();
    virtual void Do(G143Tgt_004F1360 *t, u32 id); };
struct G143Hold_004F1360 { G143Reg_004F1360 *p; void Rel_004495C0(); };
G143Sa_004F1360 *__cdecl G143GetSrv_008793EC();
struct G143Tgt_004F1360 {
    char pad[8];
    bool on;
    char pad2[0x78 - 9];
    G143Reg_004F1360 *reg;
    bool M();
};
#pragma code_seg(".text$004F1360")
bool G143Tgt_004F1360::M()
{
    if (!on) {
        G143Hold_004F1360 h;
        h.p = 0;
        G143Sa_004F1360 *s = G143GetSrv_008793EC();
        if (s)
            s->Create(0x4fa845b, 0x652294c7, &h.p);
        G143Reg_004F1360 *n = h.p;
        G143Reg_004F1360 *o = reg;
        if (n != o) {
            if (n) n->AddRef();
            reg = n;
            if (o) o->Release();
        }
        reg->Do(this, 0x26d31ec1);
        reg->Do(this, 0x26d31ec2);
        reg->Do(this, 0xc53d10aa);
        on = true;
        h.Rel_004495C0();
    }
    return true;
}
#pragma code_seg()

struct G149Str_007BFD60;
struct G149Buf_007BFD60;
struct G149Fac_007BFD60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Load(const G149Str_007BFD60* name, G149Buf_007BFD60** out, int fmt);
};
struct G149Com_007BFD60 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetFactory(unsigned clsid, unsigned iid, void* out);
};
G149Com_007BFD60* __cdecl G149GZCOM_0090DDF1();
extern G149Fac_007BFD60* DAT_00b4e1dc;
#pragma code_seg(".text$007BFD60")
bool G149SetBMP_007BFD60(G149Buf_007BFD60** out, const G149Str_007BFD60* name)
{
    if (out != 0) {
        G149Buf_007BFD60* buf = 0;
        *out = 0;
        if (DAT_00b4e1dc == 0) {
            G149GZCOM_0090DDF1()->GetFactory(0xa2ffb5d3, 0x2ffbb60, &DAT_00b4e1dc);
            if (DAT_00b4e1dc == 0) return false;
        }
        if (DAT_00b4e1dc->Load(name, &buf, 9)) {
            *out = buf;
            return buf != 0;
        }
    }
    return false;
}
#pragma code_seg()

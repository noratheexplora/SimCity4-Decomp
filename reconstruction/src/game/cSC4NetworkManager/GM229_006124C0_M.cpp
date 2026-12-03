struct G229I_S_006124C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void GetU16(unsigned short* p);
    virtual void v8();
    virtual void GetU32(unsigned* p);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool IsError();
};
struct G229I_Vec_006124C0 {
    unsigned* first; unsigned* finish; unsigned* eos;
    void Ins_0051CA60(unsigned* pos, unsigned* x, unsigned short* tag, int n, int b);
    void Push(unsigned* x, unsigned short* tag) {
        if (finish != eos) { if (finish) *finish = *x; ++finish; }
        else Ins_0051CA60(finish, x, tag, 1, 1);
    }
};
bool G229I_Read_005D9730(G229I_S_006124C0* s, unsigned id, unsigned* out, int f);
struct G229I_Net_006124C0 {
    char pad[0x1c];
    G229I_Vec_006124C0 v;
    bool Read_006124C0(G229I_S_006124C0* s);
};
#pragma code_seg(".text$006124C0")
bool G229I_Net_006124C0::Read_006124C0(G229I_S_006124C0* s)
{
    if (!s->IsError()) {
        unsigned short ver;
        s->GetU16(&ver);
        if (ver >= 1 && ver <= 1) {
            unsigned cnt;
            unsigned x;
            s->GetU32(&cnt);
            while (cnt != 0) {
                --cnt;
                if (!G229I_Read_005D9730(s, 0xa821ef94, &x, 0)) return false;
                v.Push(&x, &ver);
            }
            --cnt;
            return !s->IsError();
        }
    }
    return false;
}
#pragma code_seg()

struct G201Q_004C39A0 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual bool M58(int v); };
struct G201O_004C39A0 { virtual bool QI(unsigned id, void **out); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual unsigned M1C(); };
struct G201H_004C39A0 { static bool __stdcall F(G201O_004C39A0 *o); };
#pragma code_seg(".text$004C39A0")
bool __stdcall G201H_004C39A0::F(G201O_004C39A0 *o)
{
    G201O_004C39A0 *p = *(G201O_004C39A0 * volatile *)&o;
    unsigned t = p->M1C();
    if (t != 0x278128a0) {
    if (t != 0xc772bf98) return false;
    {
        if (p->QI(0xa821ef94, (void **)&o)) {
            bool r = false;
            if (((G201Q_004C39A0 *)o)->M58(0) || ((G201Q_004C39A0 *)o)->M58(1) || ((G201Q_004C39A0 *)o)->M58(2) || ((G201Q_004C39A0 *)o)->M58(3) || ((G201Q_004C39A0 *)o)->M58(6) || ((G201Q_004C39A0 *)o)->M58(7) || ((G201Q_004C39A0 *)o)->M58(8) || ((G201Q_004C39A0 *)o)->M58(9) || ((G201Q_004C39A0 *)o)->M58(0xc) || ((G201Q_004C39A0 *)o)->M58(0xa) || ((G201Q_004C39A0 *)o)->M58(0xb))
                r = true;
            ((G201Q_004C39A0 *)o)->Release();
            return r;
        }
    }
    return false;
    }
    return true;
}
#pragma code_seg()


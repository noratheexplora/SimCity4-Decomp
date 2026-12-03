struct G65I_006626C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual int M3(); virtual int M4(); };
#pragma code_seg(".text$006626C0")
bool __stdcall F006626C0(int unused, G65I_006626C0 *p)
{
    return p->M3() == 0x8002 && p->M4() == 3;
}
#pragma code_seg()

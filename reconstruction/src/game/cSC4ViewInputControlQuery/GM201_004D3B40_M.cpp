struct G201_Ref_004D3B40 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G201_Obj_004D3B40 {
    virtual bool QI(unsigned id, void** out);
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); 
    virtual void Reg(unsigned id, void* fn, void* d);
};
bool FUN_004d3a90(unsigned a, unsigned b, int c, void* d);
#pragma code_seg(".text$004D3B40")
bool G201_Fn_004D3B40(unsigned a, unsigned b, G201_Obj_004D3B40* o, void* d)
{
    G201_Obj_004D3B40* q = *(G201_Obj_004D3B40* volatile*)&o;
    G201_Ref_004D3B40* r;
    if (q->QI(0x231a1c57, (void**)&o)) {
        ((G201_Ref_004D3B40*)o)->Release();
        return true;
    }
    if (q->QI(0x8810, (void**)&r)) {
        r->Release();
        return true;
    }
    if (!FUN_004d3a90(a, b, 1, d))
        q->Reg(0x22ba0121, (void*)G201_Fn_004D3B40, d);
    return true;
}
#pragma code_seg()

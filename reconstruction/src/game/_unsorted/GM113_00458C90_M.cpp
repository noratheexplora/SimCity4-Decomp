struct G113M_00458C90 { virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void SetType(unsigned t); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void SetData(int v); G113M_00458C90 *Ctor(); };
struct G113V_00458C90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void Send(G113M_00458C90 *m, int z); };
extern G113V_00458C90 *DAT_00b43ccc;
void *__cdecl G113N_00458C90(unsigned n);
struct G113L_00458C90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual int Get(); char pad[0x55-4]; unsigned char f; void SetLit(unsigned char v); };
#pragma code_seg(".text$00458C90")
void G113L_00458C90::SetLit(unsigned char v)
{
    if (v != (f & 1)) {
        f ^= 1;
        void *m = G113N_00458C90(0x2c);
        G113M_00458C90 *o = m ? ((G113M_00458C90 *)m)->Ctor() : 0;
        o->AddRef();
        o->SetType(0x9d8e0b6);
        o->SetData(Get());
        DAT_00b43ccc->Send(o, 0);
        o->Release();
    }
}
#pragma code_seg()

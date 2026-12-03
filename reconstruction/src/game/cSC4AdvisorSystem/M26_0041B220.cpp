// d26 draft batch: operator-new + ctor factories
void *__cdecl d26New_5E55E0(unsigned int n);   // 0x5E55E0
struct d26F0041B220 { void *Ctor_0041a990(); };
struct d26F0042FB10 { void *Ctor_0042fa70(); };
struct d26F00434620 { void *Ctor_00433a60(int a); };
struct d26F0043F760 { void *Ctor_0043f5a0(); };
struct d26F00448FF0 { void *Ctor_00448e30(); };
struct d26F0045A560 { void *Ctor_00459f30(); };
struct d26F0046A7B0 { void *Ctor_0046a510(); };
struct d26F004715E0 { void *Ctor_004711c0(); };
struct d26F00476BB0 { void *Ctor_00476a40(); };
struct d26F0048A520 { void *Ctor_0048a1b0(); };
struct d26F004929B0 { void *Ctor_00491ad0(); };
struct d26F004A18A0 { void *Ctor_004a0540(); };
struct d26F004AD9A0 { void *Ctor_004ac040(); };
struct d26F004B42E0 { void *Ctor_004b3eb0(); };
struct d26F004DD3E0 { void *Ctor_004dce50(); };
struct d26F0057FF00 { void *Ctor_0057faf0(); };

#pragma code_seg(".text$0041B220")
void *d26Make_0041B220()
{
    void *p = d26New_5E55E0(0xa8);
    if (p != 0)
        return ((d26F0041B220 *)p)->Ctor_0041a990();
    return 0;
}


#pragma code_seg(".text$0042FB10")
int d26Make_0042FB10()
{
    int p = (int)d26New_5E55E0(0x104);
    if (p != 0) {
        p = (int)((d26F0042FB10 *)p)->Ctor_0042fa70();
        if (p != 0)
            return p + 0xc0;
    }
    return 0;
}


#pragma code_seg(".text$00434620")
int d26Make_00434620()
{
    int p = (int)d26New_5E55E0(0x18c);
    if (p != 0) {
        p = (int)((d26F00434620 *)p)->Ctor_00433a60(0);
        if (p != 0)
            return p + 0xc;
    }
    return 0;
}


#pragma code_seg(".text$0043F760")
void *d26Make_0043F760()
{
    void *p = d26New_5E55E0(0x44);
    if (p != 0)
        return ((d26F0043F760 *)p)->Ctor_0043f5a0();
    return 0;
}


#pragma code_seg(".text$00448FF0")
void *d26Make_00448FF0()
{
    void *p = d26New_5E55E0(0x128);
    if (p != 0)
        return ((d26F00448FF0 *)p)->Ctor_00448e30();
    return 0;
}


#pragma code_seg(".text$0045A560")
void *d26Make_0045A560()
{
    void *p = d26New_5E55E0(0x20c);
    if (p != 0)
        return ((d26F0045A560 *)p)->Ctor_00459f30();
    return 0;
}


#pragma code_seg(".text$0046A7B0")
void *d26Make_0046A7B0()
{
    void *p = d26New_5E55E0(0x4c);
    if (p != 0)
        return ((d26F0046A7B0 *)p)->Ctor_0046a510();
    return 0;
}


#pragma code_seg(".text$004715E0")
void *d26Make_004715E0()
{
    void *p = d26New_5E55E0(0x6c);
    if (p != 0)
        return ((d26F004715E0 *)p)->Ctor_004711c0();
    return 0;
}


#pragma code_seg(".text$00476BB0")
void *d26Make_00476BB0()
{
    void *p = d26New_5E55E0(0x2c);
    if (p != 0)
        return ((d26F00476BB0 *)p)->Ctor_00476a40();
    return 0;
}


#pragma code_seg(".text$0048A520")
void *d26Make_0048A520()
{
    void *p = d26New_5E55E0(0x2c);
    if (p != 0)
        return ((d26F0048A520 *)p)->Ctor_0048a1b0();
    return 0;
}


#pragma code_seg(".text$004929B0")
void *d26Make_004929B0()
{
    void *p = d26New_5E55E0(0x114);
    if (p != 0)
        return ((d26F004929B0 *)p)->Ctor_00491ad0();
    return 0;
}


#pragma code_seg(".text$004A18A0")
void *d26Make_004A18A0()
{
    void *p = d26New_5E55E0(0x9c);
    if (p != 0)
        return ((d26F004A18A0 *)p)->Ctor_004a0540();
    return 0;
}


#pragma code_seg(".text$004AD9A0")
void *d26Make_004AD9A0()
{
    void *p = d26New_5E55E0(0x1a0);
    if (p != 0)
        return ((d26F004AD9A0 *)p)->Ctor_004ac040();
    return 0;
}


#pragma code_seg(".text$004B42E0")
void *d26Make_004B42E0()
{
    void *p = d26New_5E55E0(0xa90);
    if (p != 0)
        return ((d26F004B42E0 *)p)->Ctor_004b3eb0();
    return 0;
}


#pragma code_seg(".text$004DD3E0")
void *d26Make_004DD3E0()
{
    void *p = d26New_5E55E0(0x380);
    if (p != 0)
        return ((d26F004DD3E0 *)p)->Ctor_004dce50();
    return 0;
}


#pragma code_seg(".text$0057FF00")
void *d26Make_0057FF00()
{
    void *p = d26New_5E55E0(0x54);
    if (p != 0)
        return ((d26F0057FF00 *)p)->Ctor_0057faf0();
    return 0;
}

#pragma code_seg()

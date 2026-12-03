//@@block 005F7E50
struct G228_St_005F7E50_005F7E50 {
 virtual void p0_005F7E50();
 virtual void p1();
 virtual void p2_005F7E50();
 virtual void p3_005F7E50();
 virtual void p4_005F7E50();
 virtual void R8(unsigned char*);
 virtual void p6_005F7E50();
 virtual void R16(unsigned short*);
 virtual void p8_005F7E50();
 virtual void R32(unsigned*);
 virtual void p10_005F7E50();
 virtual void p11_005F7E50();
 virtual void RF(float*);
 virtual void p13_005F7E50();
 virtual void p14_005F7E50();
 virtual void RS(void*);
 virtual void p16_005F7E50();
 virtual void p17_005F7E50();
 virtual bool End();
};
struct G228_005F7E50_005F7E50;
G228_St_005F7E50_005F7E50* __cdecl G228_Rd1_005F7E50_005F7E50(G228_St_005F7E50_005F7E50*, void*);
G228_St_005F7E50_005F7E50* __cdecl G228_Rd2_005F7E50_005F7E50(G228_St_005F7E50_005F7E50*, void*);
struct G228_005F7E50_005F7E50 {
 char pad[0x5c]; char a5c[0x14]; float f70; char pad2[0x80-0x74]; int i80; char a84[8]; char a8c[0xc]; char a98[4]; unsigned i9c;
 bool Pre_005F7E50(G228_St_005F7E50_005F7E50*);
 bool Read(G228_St_005F7E50_005F7E50* s);
};
#pragma code_seg(".text$005F7E50")
bool G228_005F7E50_005F7E50::Read(G228_St_005F7E50_005F7E50* s)
{
    G228_St_005F7E50_005F7E50* st = s;
    unsigned short ver;
    unsigned tmp;
    st->R16(&ver);
    if (Pre_005F7E50(st))
    {
        G228_St_005F7E50_005F7E50* c_320 = st;
        c_320->RS(a5c);
        if (ver < 3)
        {
            c_320->R32(&tmp);
        }
        G228_Rd1_005F7E50_005F7E50(c_320, a84);
        if (ver == 1)
        {
            c_320->R32(&tmp);
            f70 = (float)tmp;
        }
        else
        {
            c_320->RF(&f70);
        }
        c_320->RF((float*)&i80);
        G228_Rd1_005F7E50_005F7E50(c_320, a84);
        G228_Rd2_005F7E50_005F7E50(c_320, a8c);
        c_320->RF((float*)a98);
        {
            unsigned char by;
            c_320->R8(&by);
            i9c = by;
        }
    }
    return !st->End();
}
#pragma code_seg()







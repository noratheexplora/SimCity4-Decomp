struct G315_R8_00580EB0 { virtual void q0(); virtual void q1();  virtual void M(); };
struct G315_R14_00580EB0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4();  virtual void M(); };
struct G315_Sub_00580EB0 { void *vt; };
extern unsigned char PTR_FUN_00a9ec1c[], PTR_FUN_00a9ec08[];
void __fastcall G315_SubDtor_90d964(G315_Sub_00580EB0 *s);
void __cdecl G315_Del_5e5620(void *p);
struct G315_O_00580EB0 { void *vt0; G315_Sub_00580EB0 sub; unsigned padc[1]; G315_R14_00580EB0 *fc; unsigned pad24[5]; G315_R8_00580EB0 *f24; G315_R8_00580EB0 *f28; };
#pragma code_seg(".text$00580EB0")
G315_O_00580EB0 * __fastcall G315_Dtor_00580EB0(G315_O_00580EB0 *o, int _edx, unsigned char flags)
{
    G315_Sub_00580EB0 *s = &o->sub;
    o->vt0 = PTR_FUN_00a9ec1c;
    s->vt = PTR_FUN_00a9ec08;
    if (o->f28) o->f28->M();
    if (o->f24) o->f24->M();
    if (o->fc) o->fc->M();
    G315_SubDtor_90d964(s);
    if (flags & 1) G315_Del_5e5620(o);
    return o;
}
#pragma code_seg()

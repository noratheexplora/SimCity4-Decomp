struct G315_R4_00583FF0 { virtual void q0();  virtual void M(); };
struct G315_R8_00583FF0 { virtual void q0(); virtual void q1();  virtual void M(); };
struct G315_Sub_00583FF0 { void *vt; };
extern unsigned char PTR_FUN_00a9eef0[], PTR_FUN_00a9eed8[];
void __fastcall G315_SubDtor_90d964(G315_Sub_00583FF0 *s);
void __cdecl G315_Del_5e5620(void *p);
struct G315_O_00583FF0 { void *vt0; G315_Sub_00583FF0 sub; unsigned pad8c[33]; G315_R8_00583FF0 *f8c; unsigned pad94[1]; G315_R4_00583FF0 *f94; G315_R8_00583FF0 *f98; };
#pragma code_seg(".text$00583FF0")
G315_O_00583FF0 * __fastcall G315_Dtor_00583FF0(G315_O_00583FF0 *o, int _edx, unsigned char flags)
{
    G315_Sub_00583FF0 *s = &o->sub;
    o->vt0 = PTR_FUN_00a9eef0;
    s->vt = PTR_FUN_00a9eed8;
    if (o->f98) o->f98->M();
    if (o->f94) o->f94->M();
    if (o->f8c) o->f8c->M();
    G315_SubDtor_90d964(s);
    if (flags & 1) G315_Del_5e5620(o);
    return o;
}
#pragma code_seg()

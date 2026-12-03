struct G132AD_O_00475AA0 {
virtual void G132AD_O_d0();
virtual void AddRef();
virtual void Rel();
virtual void G132AD_O_d3();
virtual void G132AD_O_d4();
virtual void V5(unsigned id);
virtual void G132AD_O_d6();
virtual void G132AD_O_d7();
virtual void G132AD_O_d8();
virtual void G132AD_O_d9();
virtual void G132AD_O_d10();
virtual void V11(int a);
virtual void G132AD_O_d12();
virtual void G132AD_O_d13();
virtual void G132AD_O_d14();
virtual void G132AD_O_d15();
virtual void V16(int a);
 char pad[0x2c-4];
 G132AD_O_00475AA0 *Ctor009134D6();
};
struct G132AD_G_00475AA0 {
virtual void G132AD_G_d0();
virtual void G132AD_G_d1();
virtual void G132AD_G_d2();
virtual void V3(G132AD_O_00475AA0 *o);
};
void *__cdecl G132AD_New009133DA(unsigned);
extern G132AD_G_00475AA0 *DAT_00b43ccc;
struct G132AD_00475AA0 { void Rec(int a, int b); };
#pragma code_seg(".text$00475AA0")
void G132AD_00475AA0::Rec(int a, int b)
{
 G132AD_O_00475AA0 *o = (G132AD_O_00475AA0*)G132AD_New009133DA(0x2c);
 G132AD_O_00475AA0 *s = o ? o->Ctor009134D6() : 0;
 s->AddRef();
 s->V5(0x89efa536);
 s->V11(a);
 s->V16(b);
 DAT_00b43ccc->V3(s);
 s->Rel();
}
#pragma code_seg()

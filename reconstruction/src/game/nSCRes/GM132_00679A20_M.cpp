struct G132T_El_00679A20 { char d[0x14]; };
struct G132T_List_00679A20 { G132T_El_00679A20 *b, *e; };
struct G132T_Str_00679A20 { char d[0x1c]; };
struct G132T_Vec_00679A20 { void *b, *e, *c; G132T_Vec_00679A20() { b = 0; e = 0; c = 0; } void Dtor00419140(); };
struct G132T_Tgt_00679A20 { void F00679120(G132T_Vec_00679A20 *v); };
extern char DAT_00a9fcf0[];
extern char DAT_00b024f4[];
void __cdecl G132T_Str00067A250(G132T_Str_00679A20 *s, const char *m);
void __stdcall G132T_Throw009EF84F(void *o, void *ti);
void __cdecl G132T_Fill0067B3B0(G132T_Vec_00679A20 *v, G132T_El_00679A20 *e);
struct G132T_00679A20 {
 void Parse(G132T_List_00679A20 *l, G132T_Tgt_00679A20 *t);
};
#pragma code_seg(".text$00679A20")
void G132T_00679A20::Parse(G132T_List_00679A20 *l, G132T_Tgt_00679A20 *t)
{
 G132T_El_00679A20 *first = l->b;
 if (l->e - l->b != 2) {
  G132T_Str_00679A20 s;
  G132T_Str00067A250(&s, DAT_00a9fcf0);
  G132T_Throw009EF84F(&s, DAT_00b024f4);
 }
 G132T_Vec_00679A20 v;
 G132T_Fill0067B3B0(&v, first + 1);
 t->F00679120(&v);
 v.Dtor00419140();
}
#pragma code_seg()

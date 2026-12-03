inline void *operator new(unsigned, void *p) { return p; }
struct G132AB_R_004339E0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G132AB_L_004339E0 {
 G132AB_R_004339E0 *r; char rest[36];
 G132AB_L_004339E0(const G132AB_L_004339E0 &o);
 ~G132AB_L_004339E0() { if (r) r->Rel(); }
};
void *__cdecl G132AB_Alloc_90CF54(unsigned);
struct G132AB_004339E0 {
 G132AB_L_004339E0 *cur, *first, *last; G132AB_L_004339E0 **node;
 char fin[16];
 G132AB_L_004339E0 **map;
 void Reserve008EC5B0(unsigned n, int z);
 void PushFront(const G132AB_L_004339E0 &v);
};
#pragma code_seg(".text$004339E0")
void G132AB_004339E0::PushFront(const G132AB_L_004339E0 &v)
{
 G132AB_L_004339E0 t(v);
 if ((unsigned)(node - map) < 1) Reserve008EC5B0(1, 1);
 node[-1] = (G132AB_L_004339E0*)G132AB_Alloc_90CF54(0x78);
 G132AB_L_004339E0 **nn = node - 1;
 node = nn;
 first = *nn;
 last = first + 3;
 cur = last - 1;
 if (cur) new (cur) G132AB_L_004339E0(t);
}
#pragma code_seg()

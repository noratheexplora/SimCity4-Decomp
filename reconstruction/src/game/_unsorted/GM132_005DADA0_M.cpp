struct G132E_S_005DADA0 {
 virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
 virtual void PutByte(unsigned char b);
 virtual void s6(); virtual void s7(); virtual void s8();
 virtual void PutSize(int n);
};
struct G132E_V_005DADA0 { unsigned char *b, *e; int size() { return e - b; } unsigned char at(int i) { return b[i]; } };
#pragma code_seg(".text$005DADA0")
G132E_S_005DADA0 *__cdecl G132E_Out(G132E_S_005DADA0 *s, G132E_V_005DADA0 *v)
{
 s->PutSize(v->size());
 int n = v->size();
 for (int i = 0; i < n; i++)
  s->PutByte(v->b[i]);
 return s;
}
#pragma code_seg()

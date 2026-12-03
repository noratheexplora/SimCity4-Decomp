struct G93Pt_004CDC80 { int x, y, z, w; };
struct G93Q_004CDC80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Get(G93Pt_004CDC80 *p); };
bool __cdecl F4CC160_93(int a, int b, int c, int x, int y);
#pragma code_seg(".text$004CDC80")
bool __cdecl G93_004CDC80(int a, int b, int c, G93Q_004CDC80 *q)
{
  if (q) {
    G93Pt_004CDC80 p;
    q->Get(&p);
    return F4CC160_93(a, b, c, p.x, p.y);
  }
  return false;
}
#pragma code_seg()

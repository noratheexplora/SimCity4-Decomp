struct G91T_005DA8C0 { unsigned char b; };
struct G91O_005DA8C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Put(G91T_005DA8C0 c);
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void PutI(int v); };
G91O_005DA8C0 *__cdecl G91M_005DA680(G91O_005DA8C0 *o, void *m);
G91O_005DA8C0 *__cdecl G91Op_005DA8C0(G91O_005DA8C0 *o, G91T_005DA8C0 *t);
#pragma code_seg(".text$005DA8C0")
G91O_005DA8C0 *__cdecl G91Op_005DA8C0(G91O_005DA8C0 *o, G91T_005DA8C0 *t)
{
    G91T_005DA8C0 c = t[1];
    o->Put(c);
    if (c.b & 4)
        G91M_005DA680(o, (char *)t + 4);
    if (c.b & 1) {
        o->PutI(*(int *)((char *)t + 0x28));
        o->PutI(*(int *)((char *)t + 0x2c));
        o->PutI(*(int *)((char *)t + 0x30));
    }
    if (c.b & 2)
        o->PutI(*(int *)((char *)t + 0x34));
    return o;
}
#pragma code_seg()

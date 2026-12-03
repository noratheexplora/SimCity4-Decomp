struct G158S_00547BD0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void W14(unsigned char);
  virtual void v6();
  virtual void W1c(int);
  virtual void W20(int);
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void W30(unsigned);
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual bool Ok();
};
void __cdecl G158a_005D99A0(G158S_00547BD0 *s, int v);
void __cdecl G158b_005D9FD0(G158S_00547BD0 *s, unsigned char v);
void __cdecl G158c_005DA580(G158S_00547BD0 *s, const void *v);
struct G158_00547BD0 {
    char pad[0x268];
    int f268; unsigned f26c; unsigned char f270; char pad2[0x27];
    int f298; unsigned char f29c; char pad3[3];
    char f2a0[12]; unsigned f2ac; char f2b0[4];
    bool Sub544650(G158S_00547BD0 *s);
    bool F(G158S_00547BD0 *s);
};
#pragma code_seg(".text$00547BD0")
bool G158_00547BD0::F(G158S_00547BD0 *s)
{
    s->W1c(2);
    if (Sub544650(s)) {
        G158a_005D99A0(s, f268);
        s->W30(f26c);
        s->W14(f270);
        s->W20(f298);
        G158b_005D9FD0(s, f29c);
        G158c_005DA580(s, f2a0);
        s->W30(f2ac);
        G158c_005DA580(s, f2b0);
    }
    return !s->Ok();
}
#pragma code_seg()

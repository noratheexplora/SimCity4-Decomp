struct G162Rel_0065A120 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G162Occ_0065A120 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual void d35();
  virtual void d36();
  virtual void d37();
  virtual void d38();
  virtual void d39();
  virtual void d40();
  virtual void d41();
  virtual void d42();
  virtual void d43();
  virtual void d44();
  virtual void d45();
  virtual void d46();
  virtual void d47();
  virtual void d48();
  virtual void d49();
  virtual void d50();
  virtual void d51();
  virtual void d52();
  virtual void d53();
  virtual void d54();
  virtual void d55();
  virtual void d56();
  virtual void d57();
  virtual void d58();
  virtual void d59();
  virtual void d60();
  virtual void d61();
  virtual void d62();
  virtual void d63();
  virtual void d64();
  virtual void d65();
  virtual void d66();
  virtual void d67();
  virtual void d68();
  virtual void d69();
  virtual void d70();
  virtual void d71();
  virtual void d72();
  virtual void d73();
  virtual void d74();
  virtual void d75();
  virtual void d76();
  virtual void d77();
  virtual void d78();
  virtual void d79();
  virtual void d80();
  virtual void d81();
  virtual int M82();
  virtual void d83();
  virtual void d84();
  virtual void d85();
  virtual void d86();
  virtual void d87();
  virtual void d88();
  virtual void d89();
  virtual void d90();
  virtual void d91();
  virtual void d92();
  virtual void d93();
  virtual void d94();
  virtual void d95();
  virtual void d96();
  virtual void d97();
  virtual int M98(G162Occ_0065A120 *o, int p, int n);
  char pad[0xfc - 4]; int f_fc; char pad1[0x23c - 0x100]; int x23c; int x240; char pad2[0x264 - 0x244]; int x264;
  int F(G162Occ_0065A120 *o, int p, int n);
};
extern int DAT_00b0cfe8[];
bool __cdecl G162A_006585e0(int x, int y, int t, G162Rel_0065A120 **out);
bool __cdecl G162B_006584d0(int x, int y, G162Rel_0065A120 **out, int z);
#pragma code_seg(".text$0065A120")
int G162Occ_0065A120::F(G162Occ_0065A120 *o, int p, int n)
{
    if (o->f_fc != 0x4b00) return 0;
    G162Rel_0065A120 *conn = 0;
    if (G162A_006585e0(o->x23c, o->x240, M82(), &conn)) {
        conn->Release();
        return 0;
    }
    int r = 1;
    if (n != 0) {
        G162Rel_0065A120 *other = 0;
        G162B_006584d0(o->x23c + DAT_00b0cfe8[p * 2], o->x240 + DAT_00b0cfe8[p * 2 + 1], &other, x264);
        G162Occ_0065A120 *oo = (G162Occ_0065A120 *)other;
        if (oo) {
            r = M98(oo, p, n - 1) + 1;
            other->Release();
        }
    }
    return r;
}
#pragma code_seg()

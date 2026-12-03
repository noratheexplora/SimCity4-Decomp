struct G128T_007D5EB0 { char d[0x68]; };
struct G128A_007D5EB0 { unsigned n; const G128T_007D5EB0 *v; };
struct G128V_007D5EB0 {
  G128T_007D5EB0 *b; G128T_007D5EB0 *e;
  void Insert_007D5D60(G128T_007D5EB0 *pos, unsigned n, const G128T_007D5EB0 *v);
  void Resize(G128A_007D5EB0 a);
};
G128T_007D5EB0 *__cdecl Erase_007D3BC0(G128T_007D5EB0 *a, G128T_007D5EB0 *b, G128T_007D5EB0 *c, unsigned *d, int f);
#pragma code_seg(".text$007D5EB0")
void G128V_007D5EB0::Resize(G128A_007D5EB0 a)
{
    unsigned sz = e - b;
    if (a.n < sz) {
        e = Erase_007D3BC0(e, e, b + a.n, &a.n, 0);
    } else {
        Insert_007D5D60(e, a.n - sz, a.v);
    }
}
#pragma code_seg()

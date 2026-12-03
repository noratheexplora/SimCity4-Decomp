template<int N> struct Idx4329A0_004329A0 {};
template<int N> struct Fill4329A0_004329A0 : Fill4329A0_004329A0<N-1> { virtual void f(Idx4329A0_004329A0<N>) = 0; };
template<> struct Fill4329A0_004329A0<0> { };
struct Sub4329A0_004329A0 : Fill4329A0_004329A0<18> { virtual char v48() = 0; };
struct Obj4329A0_004329A0 { char pad[0xb8]; };
struct C4329A0_004329A0 {
  char pad[0x48]; unsigned char fl48; char p49[0x11c - 0x49]; Obj4329A0_004329A0 *o11c;
  void F432900_004329A0(int *out, int mode); // 0x432900
  void F(int op, int *pcode, int *pval);
};
#pragma code_seg(".text$004329A0")
void C4329A0_004329A0::F(int op, int *pcode, int *pval)
{
  int code = 0;
  int val = -1;
  switch (op) {
  case 1:
    code = 0x420b;
    val = 0;
    break;
  case 0:
  case 0xfe: {
    int loc[3];
    val = 1;
    code = 0x4107;
    if ((fl48 & 1) || op == 0xfe) val = 2;
    F432900_004329A0(loc, val);
    if (loc[0] == 0 && loc[1] == 0 && loc[2] == 0) {
      code = ((Sub4329A0_004329A0 *)((char *)o11c + 0xb8))->v48() ? 0x4149 : 0x414a;
    }
    break;
  }
  case 2: code = 0x4200; break;
  case 3: code = 0x4215; break;
  case 7: code = 0x422c; break;
  case 8: code = 0x422e; break;
  case 6: code = 0x4217; break;
  }
  if (pval) *pval = val;
  if (pcode) *pcode = code;
}
#pragma code_seg()

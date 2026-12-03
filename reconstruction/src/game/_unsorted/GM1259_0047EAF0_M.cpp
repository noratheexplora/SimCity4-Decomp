//@@block 0047EAF0
void G1259F_0047EAF0(void *p);
struct G1259B_0047EAF0 { void *buf; ~G1259B_0047EAF0() { if (buf) G1259F_0047EAF0(buf); } };
struct G1259S_0047EAF0 { virtual ~G1259S_0047EAF0() {} G1259B_0047EAF0 b; };
struct G1259N_0047EAF0 { G1259N_0047EAF0 *next; unsigned key; G1259S_0047EAF0 s; };
struct G1259T_0047EAF0 {
  int pad;
  G1259N_0047EAF0 **b0;
  G1259N_0047EAF0 **b1;
  int pad2;
  int size;
  void Fn_0047EAF0();
};
#pragma code_seg(".text$0047EAF0")
void G1259T_0047EAF0::Fn_0047EAF0()
{
    for (unsigned i = 0; i < (unsigned)(b1 - b0); i++) {
        G1259N_0047EAF0 *cur = b0[i];
        while (cur) {
            G1259N_0047EAF0 *next = cur->next;
            cur->s.G1259S_0047EAF0::~G1259S_0047EAF0();
            G1259F_0047EAF0(cur);
            cur = next;
        }
        b0[i] = 0;
    }
    size = 0;
}
#pragma code_seg()



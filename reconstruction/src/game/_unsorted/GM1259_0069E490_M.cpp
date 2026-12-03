//@@block 0069E490
void G1259F_0069E490(void *p);
struct G1259B_0069E490 { void *buf; ~G1259B_0069E490() { if (buf) G1259F_0069E490(buf); } };
struct G1259S_0069E490 { virtual ~G1259S_0069E490() {} G1259B_0069E490 b; };
struct G1259N_0069E490 { G1259N_0069E490 *next; unsigned key; unsigned key2; G1259S_0069E490 s; };
struct G1259T_0069E490 {
  int pad;
  G1259N_0069E490 **b0;
  G1259N_0069E490 **b1;
  int pad2;
  int size;
  void Fn_0069E490();
};
#pragma code_seg(".text$0069E490")
void G1259T_0069E490::Fn_0069E490()
{
    for (unsigned i = 0; i < (unsigned)(b1 - b0); i++) {
        G1259N_0069E490 *cur = b0[i];
        while (cur) {
            G1259N_0069E490 *next = cur->next;
            cur->s.G1259S_0069E490::~G1259S_0069E490();
            G1259F_0069E490(cur);
            cur = next;
        }
        b0[i] = 0;
    }
    size = 0;
}
#pragma code_seg()



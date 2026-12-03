struct G90N_00485230 { G90N_00485230 *next; unsigned val; };
struct G90H_00485230 { int pad; G90N_00485230 **b0; G90N_00485230 **b1; int pad2; unsigned cnt;
  void Resize(unsigned n); G90N_00485230 *NewNode(const unsigned *v);
  unsigned *Ins(const unsigned *v); };
#pragma code_seg(".text$00485230")
unsigned *G90H_00485230::Ins(const unsigned *v)
{
    Resize(cnt + 1);
    unsigned n = *v % (unsigned)(b1 - b0);
    G90N_00485230 *first = (*(G90N_00485230 ** volatile *)&b0)[n];
    G90N_00485230 *nd = NewNode(v);
    nd->next = first;
    b0[n] = nd;
    ++cnt;
    return &nd->val;
}
#pragma code_seg()

struct G90N_0060D170 { G90N_0060D170 *next; unsigned short key; };
struct G90H_0060D170;
struct G90I_0060D170 { G90N_0060D170 *cur; G90H_0060D170 *ht; };
struct G90H_0060D170 { int pad; G90N_0060D170 **b0; G90N_0060D170 **b1;
  unsigned Bkt(unsigned short k) const { return k % (unsigned)(b1 - b0); }
  G90I_0060D170 *find(G90I_0060D170 *out, const unsigned short *k); };
#pragma code_seg(".text$0060D170")
G90I_0060D170 *G90H_0060D170::find(G90I_0060D170 *out, const unsigned short *k)
{
    unsigned short key = *k;
    unsigned n = Bkt(key);
    G90N_0060D170 *p = (*(G90N_0060D170 ** volatile *)&b0)[n];
    while (p && p->key != key) p = p->next;
    out->cur = p;
    out->ht = this;
    return out;
}
#pragma code_seg()

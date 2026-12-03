struct G126N_0051CFF0 { G126N_0051CFF0 *next; unsigned key; int val; };
struct G126T_0051CFF0 {
  char pad[0x78];
  G126N_0051CFF0 **b0;
  G126N_0051CFF0 **b1;
  int Fn_0051CFF0(unsigned k);
};
#pragma code_seg(".text$0051CFF0")
int G126T_0051CFF0::Fn_0051CFF0(unsigned k)
{
    unsigned r = 0;
    G126N_0051CFF0 *p = (*(G126N_0051CFF0 ** volatile *)&b0)[k % (unsigned)(b1 - b0)];
    while (p && p->key != k)
    {
        p = p->next;
    }
    G126N_0051CFF0 * c_34 = p;
    if (c_34)
    {
        r = c_34->val;
    }
    return r;
}
#pragma code_seg()

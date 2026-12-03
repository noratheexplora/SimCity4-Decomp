struct G126N_00584660 { G126N_00584660 *next; unsigned key; void *vec; };
void G126F_0090cf63(void *p);
struct G126T_00584660 {
  int pad;
  G126N_00584660 **b0;
  G126N_00584660 **b1;
  int pad2;
  int size;
  void Fn_00584660();
};
#pragma code_seg(".text$00584660")
void G126T_00584660::Fn_00584660()
{
    for (unsigned i = 0; i < (unsigned)(b1 - b0); i++) {
        G126N_00584660 *cur = b0[i];
        while (cur) {
            G126N_00584660 *next = cur->next;
            if (cur->vec) G126F_0090cf63(cur->vec);
            G126F_0090cf63(cur);
            cur = next;
        }
        b0[i] = 0;
    }
    size = 0;
}
#pragma code_seg()

struct G113H_00648970 { int a; int b; void *head; int cnt; };
struct G113X_00648970 {
  void A_0090D031(G113H_00648970 *h);
  void B_0090CFF9(G113H_00648970 *h);
  void Free(void *p); };
#pragma code_seg(".text$00648970")
void G113X_00648970::Free(void *p)
{
    if (p) {
        G113H_00648970 *h = (G113H_00648970 *)((unsigned)p & 0xffff0000);
        *(void **)p = h->head;
        h->head = p;
        int c = h->cnt - 1;
        h->cnt = c;
        if (c == 0)
            A_0090D031(h);
        else if (c == 0x4000004c)
            B_0090CFF9(h);
    }
}
#pragma code_seg()

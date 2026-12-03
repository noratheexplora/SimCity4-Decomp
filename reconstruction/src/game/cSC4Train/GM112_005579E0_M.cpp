struct G112H_005579E0 { int a; int b; void *head; int cnt; };
struct G112X_005579E0 {
  void A_0090D031(G112H_005579E0 *h);
  void B_0090CFF9(G112H_005579E0 *h);
  void Free(void *p); };
#pragma code_seg(".text$005579E0")
void G112X_005579E0::Free(void *p)
{
    if (p) {
        G112H_005579E0 *h = (G112H_005579E0 *)((unsigned)p & 0xffff0000);
        *(void **)p = h->head;
        h->head = p;
        int c = h->cnt - 1;
        h->cnt = c;
        if (c == 0)
            A_0090D031(h);
        else if (c == 0x40000045)
            B_0090CFF9(h);
    }
}
#pragma code_seg()

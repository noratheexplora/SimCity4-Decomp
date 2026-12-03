struct G88H_005EEE90 { int a; int b; void *head; int cnt; };
struct G88X_005EEE90 {
  void A_0090D031(G88H_005EEE90 *h);
  void B_0090CFF9(G88H_005EEE90 *h);
  void Free(void *p); };
#pragma code_seg(".text$005EEE90")
void G88X_005EEE90::Free(void *p)
{
    if (p) {
        G88H_005EEE90 *h = (G88H_005EEE90 *)((unsigned)p & 0xffffc000);
        *(void **)p = h->head;
        h->head = p;
        int c = h->cnt - 1;
        h->cnt = c;
        if (c == 0)
            A_0090D031(h);
        else if (c == 0x40000052)
            B_0090CFF9(h);
    }
}
#pragma code_seg()

// flags: o1
struct N131_0086D140 { char p0[8]; N131_0086D140 *next; int q; N131_0086D140 *prev; char p1[4]; unsigned short key; };
#pragma code_seg(".text$0086D140")
void G131_ins_0086D140(N131_0086D140 **head, N131_0086D140 *n) {
  N131_0086D140 *prev = 0;
  N131_0086D140 *cur = *head;
  if (cur) { unsigned short k = n->key; do { if (cur->key >= k) break; prev = cur; cur = cur->next; } while (cur); }
  n->next = cur;
  if (cur) cur->prev = n;
  if (!prev) { *head = n; }
  else { prev->next = n; n->prev = prev; }
}
#pragma code_seg()

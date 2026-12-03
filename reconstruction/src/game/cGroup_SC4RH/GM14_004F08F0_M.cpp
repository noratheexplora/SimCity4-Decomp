void __cdecl G14Free(void* p);
struct G14N { G14N* next; G14N* prev; int* obj; };
struct G14G { G14N* head; int cnt; void Rm(int* o); };
#pragma code_seg(".text$004F08F0")
void G14G::Rm(int* o) {
 G14N* h = head;
 G14N* n = h->next;
 if (n != h) {
  do {
   if (o == n->obj) {
    o[1] = 0;
    G14N* nx = n->next; G14N* pv = n->prev;
    pv->next = nx; nx->prev = pv;
    G14Free(n);
    cnt--;
    return;
   }
   n = n->next;
  } while (n != h);
 } }
#pragma code_seg()

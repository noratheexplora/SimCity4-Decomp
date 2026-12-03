void __cdecl G133_004E6280Free_90cf63(void *p);
struct G133_004E6280Rel_004E6280 {
  virtual void d0();
  virtual void d1();
  virtual void Rel();
};
struct G133_004E6280Svc_004E6280 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void F30(void *o);
  virtual void F34(unsigned a, unsigned b, void *out, void *o, int c, int d, int e);
};
struct G133_004E6280Node_004E6280 { G133_004E6280Node_004E6280 *next, *prev; int pad; void *o; };
extern G133_004E6280Svc_004E6280 *DAT_00b21954;
struct G133_004E6280Self_004E6280 { char pad[0x184]; G133_004E6280Node_004E6280 *head; bool Remove(); };
#pragma code_seg(".text$004E6280")
bool G133_004E6280Self_004E6280::Remove()
{
    G133_004E6280Node_004E6280 *h = head;
    G133_004E6280Node_004E6280 *n = h->next;
    while (n != h) {
        void *o = n->o;
        if (o) {
            G133_004E6280Rel_004E6280 *r = 0;
            DAT_00b21954->F34(0x6a451908, 0x5b523ba4, &r, o, 0, 0, 0);
            DAT_00b21954->F30(r);
            if (r) r->Rel();
        }
        G133_004E6280Node_004E6280 *nx = n->next;
        G133_004E6280Node_004E6280 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        G133_004E6280Free_90cf63(n);
        n = nx;
    }
    return true;
}
#pragma code_seg()

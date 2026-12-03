struct G27O { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void *v6(); };
struct G27N { G27N *next; G27N *prev; G27O *o; };
bool __cdecl F5fd480(void *, unsigned, int *);
struct G27C { char d[0x88]; G27N *head; int g(); };
#pragma code_seg(".text$006E1390")
int G27C::g() {
    int sum = 0;
    int v;
    for (G27N *n = head->next; n != head; n = n->next) {
        v = 0;
        void *u = n->o->v6();
        if (F5fd480(u, 0x48d71ed5, &v)) sum += v;
    }
    return sum;
}
#pragma code_seg()

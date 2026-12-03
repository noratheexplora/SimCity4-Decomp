struct G137Node_00526380 { G137Node_00526380* next; G137Node_00526380* prev; unsigned val; };
struct G137Rng_00526380 { unsigned Rand(unsigned n); };
struct G137Mgr_00526380 {
    char pad[0x28];
    G137Rng_00526380 rng;
    unsigned Choose(G137Node_00526380** l);
};
#pragma code_seg(".text$00526380")
unsigned G137Mgr_00526380::Choose(G137Node_00526380** l) {
    unsigned r = 0;
    G137Node_00526380* head = *l;
    unsigned n = 0;
    for (G137Node_00526380* p = head->next; p != head; p = p->next) ++n;
    unsigned k = rng.Rand(n);
    head = *l;
    for (G137Node_00526380* p = head->next; p != head; p = p->next, --k)
        if (k == 0) { r = p->val; break; }
    return r;
}
#pragma code_seg()

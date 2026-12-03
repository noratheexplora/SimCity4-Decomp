struct G225U_005E3960 { virtual void V0(); virtual void V1(); virtual void Release(); };
struct G225H_005E3960 { G225U_005E3960* p; void Rel() { if (p) p->Release(); } };
struct G225N_005E3960 { G225N_005E3960* next; G225N_005E3960* prev; G225H_005E3960 v; };
struct G225S_005E3960 {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8();
    virtual int Enum(int a, G225N_005E3960** list, int flags);
};
extern G225S_005E3960* DAT_00b43d08;
void* __cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void* p);
void __cdecl FUN_005e37f0(G225U_005E3960* p);
#pragma code_seg(".text$005E3960")
void __cdecl G225_005E3960(int a)
{
    G225S_005E3960* s = DAT_00b43d08;
    G225N_005E3960* head = 0;
    G225N_005E3960* h = (G225N_005E3960*)FUN_0090cf54(0xc);
    h->next = h;
    h->prev = h;
    head = h;
    if (s->Enum(a, &head, 0xf)) {
        for (G225N_005E3960* n = head->next; n != head; n = n->next)
            FUN_005e37f0(n->v.p);
    }
    G225N_005E3960* n = head->next;
    while (n != head) {
        G225N_005E3960* cur = n;
        n = n->next;
        cur->v.Rel();
        FUN_0090cf63(cur);
    }
    head->next = head;
    head->prev = head;
    FUN_0090cf63(head);
}
#pragma code_seg()

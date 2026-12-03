struct G155R_004E6910 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct G155W_004E6910;
struct G155Q_004E6910 { virtual void q0(); virtual void q1(); virtual void Release(); virtual void qq0(); virtual void qq1(); virtual void qq2(); virtual G155W_004E6910 *Get(); };
struct G155W_004E6910 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void Fn(G155R_004E6910 *p); };
struct G155S_004E6910 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Free(G155Q_004E6910 *p); virtual bool Find(unsigned a, unsigned b, G155Q_004E6910 **out, int c, int d, int e, int f); };
struct G155N_004E6910 { G155N_004E6910 *next, *prev; char pad[0x18]; G155R_004E6910 *p; };
struct G155L_004E6910 { G155N_004E6910 *head; };
extern G155S_004E6910 *DAT_00b21954;
void __cdecl G155Free_0090CF63(void *p);
struct G155_004E6910 {
    char pad[0x180];
    G155L_004E6910 *list;
    bool Run();
};
#pragma code_seg(".text$004E6910")
bool G155_004E6910::Run()
{
    G155N_004E6910 *head = (G155N_004E6910 *)list;
    G155N_004E6910 *n = head->next;
    while (n != head) {
        G155Q_004E6910 *q = 0;
        if (DAT_00b21954->Find(0x4a2c0389, 0x5b523ba4, &q, 0, 0, 0, 0)) {
            q->Get()->Fn(n->p);
            DAT_00b21954->Free(q);
        }
        if (n->p) { G155R_004E6910 *t = n->p; n->p = 0; t->Release(); }
        G155N_004E6910 *nx = n->next;
        G155N_004E6910 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        if (n->p) n->p->Release();
        G155Free_0090CF63(n);
        n = nx;
        if (q) q->Release();
    }
    return true;
}
#pragma code_seg()

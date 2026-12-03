struct G108N_006814C0 { int a; G108N_006814C0 *p; G108N_006814C0 *l; G108N_006814C0 *r; };
struct G108T_006814C0 {
    G108N_006814C0 *head; int size;
    void Erase(G108N_006814C0 *n);
    void Clear() {
        Erase(head->p);
        head->l = head;
        head->p = 0;
        head->r = head;
        size = 0;
    }
};
struct G108C_006814C0 {
    char pad[0x38];
    G108T_006814C0 t;
    bool Shutdown();
};
#pragma code_seg(".text$006814C0")
bool G108C_006814C0::Shutdown()
{
    G108T_006814C0 *p = &t;
    if (t.size) p->Clear();
    return true;
}
#pragma code_seg()

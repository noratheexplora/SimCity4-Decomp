struct G129_N_0053DD90 { G129_N_0053DD90* next; unsigned key; int pad[3]; float val; };
extern const float DAT_00a81054;
struct G129_V_0053DD90 {
    G129_N_0053DD90** b;
    G129_N_0053DD90** e;
    unsigned size() const { return e - b; }
    G129_N_0053DD90*& operator[](unsigned i) { return b[i]; }
};
struct G129_C_0053DD90 {
    char pad[0x20];
    G129_V_0053DD90 v;
    float F(unsigned key);
};
#pragma code_seg(".text$0053DD90")
float G129_C_0053DD90::F(unsigned key)
{
    float r = DAT_00a81054;
    G129_N_0053DD90* p = v[key % v.size()];
    G129_N_0053DD90* q = p;
    for (; q; q = q->next) if (q->key == key) break;
    p = q;
    if (p) r = p->val;
    return r;
}
#pragma code_seg()

struct G146R_004EDF50 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G146S_004EDF50 {
    G146R_004EDF50 *p;
    G146S_004EDF50 *Set(G146R_004EDF50 *n);
};
#pragma code_seg(".text$004EDF50")
G146S_004EDF50 *G146S_004EDF50::Set(G146R_004EDF50 *n)
{
    if (n) n->AddRef();
    if (p) {
        try { p->Release(); } catch (...) {}
    }
    p = n;
    return this;
}
#pragma code_seg()

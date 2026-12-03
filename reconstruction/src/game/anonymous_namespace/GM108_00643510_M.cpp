struct G108El_00643510 { char b[0x178]; void Dtor(); };
struct G108M_00643510 { int pad; void *root; void Clear(); };
struct G108S_00643510 { void Dtor(); };
void G108Del_00643510(void *p);
struct G108C_00643510 {
    char pad0[0x24];
    void *buf;
    int pad1[2];
    G108El_00643510 *begin, *end;
    int pad2;
    G108M_00643510 m;
    char pad3[0x50 - 0x44];
    G108S_00643510 s;
    void Base();
    ~G108C_00643510();
};
#pragma code_seg(".text$00643510")
G108C_00643510::~G108C_00643510()
{
    Base();
    s.Dtor();
    G108M_00643510 *mp = &m;
    mp->Clear();
    if (mp->root) G108Del_00643510(mp->root);
    G108El_00643510 *last = end;
    for (G108El_00643510 *e = begin; e != last; ++e) e->Dtor();
    if (begin) G108Del_00643510(begin);
    if (buf) G108Del_00643510(buf);
}
#pragma code_seg()

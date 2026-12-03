struct G169Q_00431D00 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G169P_00431D00 { virtual bool QI(unsigned, G169Q_00431D00**); };
struct G169H_00431D00 { bool M431640(void*); };
struct G169_00431D00 {
    char pad[0x40]; int st40; char pad1[0x50 - 0x44]; int c50; char pad2[0x5c - 0x54]; G169H_00431D00 h5c; char pad3[0x84 - 0x5d]; int a84[20]; int ad4[1]; 
    char pad4[0x118 - 0xd8]; G169P_00431D00 *a118;
    bool F();
};
#pragma code_seg(".text$00431D00")
bool G169_00431D00::F()
{
    G169Q_00431D00 *r = 0, *q = 0;
    if (st40 == 2) {
        q = 0;
        G169P_00431D00 *p = a118;
        if (p) {
            if (p->QI(0xa9b40f05, &q) && c50 == 1) {
                if (q) q->Release();
                return true;
            }
            r = q;
        }
    }
    if (st40 == 3) {
        if (h5c.M431640(&a84[0]) || h5c.M431640(&ad4[0])) {
            if (r) r->Release();
            return true;
        }
    }
    if (r) r->Release();
    return false;
}
#pragma code_seg()

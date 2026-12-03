struct G143N_00458880 {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3(); virtual void n4();
    virtual G143N_00458880* Self();
    virtual void n6(); virtual void n7(); virtual void n8(); virtual void n9(); virtual void n10(); virtual void n11();
    virtual void n12(); virtual void n13(); virtual void n14(); virtual void n15(); virtual void n16(); virtual void n17();
    virtual void n18(); virtual void n19(); virtual void n20(); virtual void n21(); virtual void n22(); virtual void n23();
    virtual void n24(); virtual void n25(); virtual void n26(); virtual void n27(); virtual void n28(); virtual void n29();
    virtual void n30(); virtual void n31(); virtual void n32(); virtual void n33(); virtual void n34(); virtual void n35();
    virtual void n36(); virtual void n37(); virtual void n38(); virtual void n39(); virtual void n40(); virtual void n41();
    virtual void n42(); virtual void n43(); virtual void n44(); virtual void n45(); virtual void n46(); virtual void n47();
    virtual void n48(); virtual void n49(); virtual void n50(); virtual void n51(); virtual void n52(); virtual void n53();
    virtual void n54(); virtual void n55();
    virtual void SetName(unsigned n);
};
struct G143M_00458880 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual G143N_00458880* Find(unsigned id);
    virtual void m10(); virtual void m11();
    virtual void Add(unsigned id, unsigned v, int x);
};
struct G143P_00458880 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void Notify(unsigned id, int a);
};
struct G143_00458880 {
    int pad0; G143P_00458880 p; int pad8; G143M_00458880 m;
    void F(unsigned n);
};
#pragma code_seg(".text$00458880")
void G143_00458880::F(unsigned n)
{
    G143N_00458880 *o = m.Find(0x899afbad);
    if (o) {
        o->Self()->SetName(n);
    } else {
        m.Add(0x899afbad, n, 0);
    }
    p.Notify(0x99ef1145, 0);
}
#pragma code_seg()

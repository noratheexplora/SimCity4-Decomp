struct S_005DB350_005DB350 {
    virtual void s0_005DB350(); virtual void s1(); virtual void s2(); virtual void s3_005DB350(); virtual void s4_005DB350();
    virtual void s5_005DB350(); virtual void s6_005DB350(); virtual void s7_005DB350(); virtual void s8_005DB350();
    virtual void Read(unsigned *n);
};
struct V_005DB350_005DB350 {
    unsigned *p;
    void Resize_006BDF10(unsigned n, const unsigned &fill);
};
#pragma code_seg(".text$005DB350")
S_005DB350_005DB350 *Rd_005DB350_005DB350(S_005DB350_005DB350 *s, V_005DB350_005DB350 *v)
{
    unsigned n;
    s->Read(&n);
    if (n < 1000000)
    {
        v->Resize_006BDF10(n, 0);
        for (unsigned i = 0; i < n; i++)
        {
            unsigned c;
            s->Read(&c);
            v->p[i] = c;
        }
    }
    return s;
}
#pragma code_seg()

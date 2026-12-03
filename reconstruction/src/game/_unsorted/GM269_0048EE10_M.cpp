struct G269Rf_0048EE10 { void Inc_004664A0(); void Dec_008090E0(); };
struct G269Ar_0048EE10 { G269Rf_0048EE10 *p; G269Ar_0048EE10 &operator=(const G269Ar_0048EE10 &o); };
#pragma code_seg(".text$0048EE10")
G269Ar_0048EE10 &G269Ar_0048EE10::operator=(const G269Ar_0048EE10 &o)
{
    if (&o != this) {
        G269Rf_0048EE10 *n = o.p;
        G269Rf_0048EE10 *old = p;
        if (n != old) {
            if (n) n->Inc_004664A0();
            p = n;
            if (old) old->Dec_008090E0();
        }
    }
    return *this;
}
#pragma code_seg()

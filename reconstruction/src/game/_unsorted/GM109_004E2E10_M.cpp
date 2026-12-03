struct G109R_004E2E10 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G109O_004E2E10 { virtual bool QI(unsigned id, G109R_004E2E10 **out); };
struct G109C_004E2E10 {
    int p0; G109O_004E2E10 *last; bool val;
    bool F(G109O_004E2E10 *o);
};
#pragma code_seg(".text$004E2E10")
bool G109C_004E2E10::F(G109O_004E2E10 *o)
{
    if (o == last) return val;
    G109R_004E2E10 *r = 0;
    bool b = o->QI(0xc83dd057, &r);
    last = o;
    if (!b) {
        val = b;
        if (r) r->Release();
        return false;
    }
    val = true;
    if (r) r->Release();
    return true;
}
#pragma code_seg()

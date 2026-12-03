//@@block 0047B420
struct G125E_0047B420_0047B420 { char type; char pad[0x1e]; int val; char pad2[0x10]; };
struct G125V_0047B420_0047B420 { char pad[0x90]; G125E_0047B420_0047B420 *b; G125E_0047B420_0047B420 *e; long size() const { return e - b; } G125E_0047B420_0047B420 &at(int i) { return b[i]; } };
struct G125W_0047B420_0047B420 {
    char pad[0x190];
    G125V_0047B420_0047B420 *v;
    int F();
};
#pragma code_seg(".text$0047B420")
int G125W_0047B420_0047B420::F()
{
    G125V_0047B420_0047B420 *p = v;
    for (int i = 0; i < p->size(); i++)
    {
        if (v->at(i).type == 3)
        {
            return v->at(i).val;
        }
    }
    return 0;
}
#pragma code_seg()

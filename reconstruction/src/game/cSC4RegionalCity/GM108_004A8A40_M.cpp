struct G108N_004A8A40 { int a[5]; int val[1]; };
struct G108M_004A8A40 {
    G108N_004A8A40 *end;
    void Find(G108N_004A8A40 **out, unsigned *key);
};
struct G108V_004A8A40 { void Assign(int *src); };
struct G108C_004A8A40 {
    char pad[0x194];
    G108M_004A8A40 m;
    void GetPointsOfInterest(unsigned key, G108V_004A8A40 *out);
};
#pragma code_seg(".text$004A8A40")
void G108C_004A8A40::GetPointsOfInterest(unsigned key, G108V_004A8A40 *out)
{
    G108N_004A8A40 *it;
    m.Find(&it, &key);
    if (it != m.end) out->Assign(it->val);
}
#pragma code_seg()

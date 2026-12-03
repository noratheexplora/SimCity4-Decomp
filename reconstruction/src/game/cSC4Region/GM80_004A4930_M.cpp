struct G80Pt_004A4930 { int x; int y; };
struct G80Nd_004A4930 { char pad[0xc]; void *val; };
struct G80H_004A4930 { G80Nd_004A4930 *Find_004A46A0(const G80Pt_004A4930 *k); };
struct G80X_004A4930 { char pad[0x50]; G80H_004A4930 h; void *GetCity(int x, int y); };
#pragma code_seg(".text$004A4930")
void *G80X_004A4930::GetCity(int x, int y)
{
    G80Pt_004A4930 k;
    k.x = x;
    k.y = y;
    G80Nd_004A4930 *n = h.Find_004A46A0(&k);
    if (n) return n->val;
    return 0;
}
#pragma code_seg()

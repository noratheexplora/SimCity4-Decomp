struct G127_N_006208D0 { int color; G127_N_006208D0 *parent; G127_N_006208D0 *left; G127_N_006208D0 *right; };
struct G127_TA_006208D0 {
    G127_N_006208D0 *hdr;
    unsigned cnt;
    void Erase(G127_N_006208D0 *n);
    void clear() {
        if (cnt != 0) {
            Erase(hdr->parent);
            hdr->left = hdr;
            hdr->parent = 0;
            hdr->right = hdr;
            cnt = 0;
        }
    }
};
struct G127_TB_006208D0 {
    G127_N_006208D0 *hdr;
    unsigned cnt;
    void Erase(G127_N_006208D0 *n);
    void clear() {
        if (cnt != 0) {
            Erase(hdr->parent);
            hdr->left = hdr;
            hdr->parent = 0;
            hdr->right = hdr;
            cnt = 0;
        }
    }
};
struct G127_NP_006208D0 {
    char pad[0x10];
    G127_TA_006208D0 a;
    int pad1;
    G127_TB_006208D0 b;
    void Clear();
};
#pragma code_seg(".text$006208D0")
void G127_NP_006208D0::Clear()
{
    a.clear();
    b.clear();
}
#pragma code_seg()

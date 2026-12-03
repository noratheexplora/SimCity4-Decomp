//@@block 00620160
struct DC873_00620160 {
    bool SetTransparency(float f); void ResetTransparency(); void SetRenderState(void* s);
    bool SetVB(int a, int b, void* p); void Draw(int a, int b, void* p);
    void SetWrap(int, int, int); void SetComb(void*, int); void SetTex(int t, int);
};
struct Val873_00620160 { char vb[0x68]; int** tex; };
struct TN873_00620160 { int color; TN873_00620160* parent; TN873_00620160* left; TN873_00620160* right; int k; union { char val[0x6c]; Val873_00620160 v; }; };
extern char g_idx873_00620160[];
__forceinline TN873_00620160* Next873_00620160(TN873_00620160* n)
{
    if (n->right) {
        n = n->right;
        while (n->left) n = n->left;
    } else {
        TN873_00620160* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
    }
    return n;
}
struct It873_00620160 {
    TN873_00620160* _M_node;
    It873_00620160(TN873_00620160* n) : _M_node(n) {}
    It873_00620160& operator++() { _M_node = Next873_00620160(_M_node); return *this; }
    bool operator!=(const It873_00620160& o) const { return _M_node != o._M_node; }
    TN873_00620160* operator->() const { return _M_node; }
};
struct NP873_00620160 {
    char pad[0x10]; TN873_00620160* m10; char pad2[8]; TN873_00620160* m1c; char pad3[8];
    char rs1[2][8]; char rs2[2][8]; char comb[8];
    void DrawCells(DC873_00620160* dc);
};
#pragma code_seg(".text$00620160")
void NP873_00620160::DrawCells(DC873_00620160* dc)
{
    int i = 0;
    do
    {
        if (i)
        {
            dc->SetTransparency(0.2f);
        }
        else
        {
            dc->ResetTransparency();
        }
        dc->SetRenderState(rs1[i]);
        It873_00620160 end1_00620160(m10);
        for (It873_00620160 n1(end1_00620160->left); n1 != end1_00620160; ++n1)
        {
            void* a_17 = n1->val;
            dc->SetVB(10, 4, a_17);
            dc->Draw(0, 6, g_idx873_00620160);
        }
        dc->SetRenderState(rs2[i]);
        dc->SetWrap(2, 2, 0);
        dc->SetComb(comb, 0);
        It873_00620160 end2_00620160(m1c);
        for (It873_00620160 n2_00620160(end2_00620160->left); n2_00620160 != end2_00620160; ++n2_00620160)
        {
            Val873_00620160& e = n2_00620160->v;
            dc->SetTex(**e.tex, 0);
            dc->SetVB(10, 4, e.vb);
            dc->Draw(0, 6, g_idx873_00620160);
        }
        i++;
    }
    while (i < 2);
    dc->ResetTransparency();
}
#pragma code_seg()





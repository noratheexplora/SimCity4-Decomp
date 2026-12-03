//@@block 00525CB0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct L12Vec_00525CB0_00525CB0 { unsigned* b; unsigned* e; };
struct L12Sit_00525CB0_00525CB0 { V1 V1 virtual void Release(); V4 V4 V1 virtual L12Vec_00525CB0_00525CB0* GetIds(); };
struct L12Unk_00525CB0_00525CB0 { virtual bool QI(unsigned, void*); };
struct L12Node_00525CB0_00525CB0 { int col; L12Node_00525CB0_00525CB0* parent; L12Node_00525CB0_00525CB0* left; L12Node_00525CB0_00525CB0* right; L12Unk_00525CB0_00525CB0* val; };
struct L12Map_00525CB0_00525CB0 { L12Node_00525CB0_00525CB0* hdr; };
struct L12Sim_00525CB0_00525CB0 { V4 V4 V1 V1 virtual L12Map_00525CB0_00525CB0* GetMap(); };
struct L12Fw_00525CB0_00525CB0 { V4 V1 V1 V1 virtual L12Sim_00525CB0_00525CB0* Get(int); };
extern L12Fw_00525CB0_00525CB0* g_b43d34_00525CB0_00525CB0;
__forceinline L12Node_00525CB0_00525CB0* L12Inc_00525CB0_00525CB0(L12Node_00525CB0_00525CB0* x)
{
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        L12Node_00525CB0_00525CB0* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
struct L12CSM_00525CB0_00525CB0 { bool IsSituationAvailable(unsigned id); };
#pragma code_seg(".text$00525CB0")
bool L12CSM_00525CB0_00525CB0::IsSituationAvailable(unsigned id)
{
    bool found = false;
    L12Sim_00525CB0_00525CB0* s = g_b43d34_00525CB0_00525CB0->Get(0x1d);
    if (s) {
        L12Map_00525CB0_00525CB0* mp = s->GetMap();
        L12Sit_00525CB0_00525CB0* sit = 0;
        for (L12Node_00525CB0_00525CB0* n = mp->hdr->left; n != mp->hdr; n = L12Inc_00525CB0_00525CB0(n)) {
            if (found) break;
            L12Unk_00525CB0_00525CB0* u = n->val;
            if (u) {
                if (sit) { L12Sit_00525CB0_00525CB0* t = sit; sit = 0; t->Release(); }
                if (u->QI(0x6beb1e8a, &sit)) {
                    L12Vec_00525CB0_00525CB0* v = sit->GetIds();
                    unsigned cnt = v->e - v->b;
                    for (unsigned i = 0; i < cnt; ++i) {
                        if (v->b[i] == id) { found = true; break; }
                    }
                }
            }
        }
        if (sit) sit->Release();
    }
    return found;
}
#pragma code_seg()




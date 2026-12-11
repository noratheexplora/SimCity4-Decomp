// @place 00A7C7C0 ?FUN_00a7c7c0_00A7C7C0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C7C0(void*); }
struct d26N_00A7C7C0 { char c; d26N_00A7C7C0 *parent, *left, *right; };
struct d26A66f620_00A7C7C0 { d26N_00A7C7C0* header; int count; void Free_66f620(d26N_00A7C7C0 *n); };
extern d26A66f620_00A7C7C0 g_tree_00b4690c_00A7C7C0;
void FUN_00a7c7c0_00A7C7C0()
{
    if (g_tree_00b4690c_00A7C7C0.count) {
        g_tree_00b4690c_00A7C7C0.Free_66f620(g_tree_00b4690c_00A7C7C0.header->parent);
        g_tree_00b4690c_00A7C7C0.header->left = g_tree_00b4690c_00A7C7C0.header;
        g_tree_00b4690c_00A7C7C0.header->parent = 0;
        g_tree_00b4690c_00A7C7C0.header->right = g_tree_00b4690c_00A7C7C0.header;
        g_tree_00b4690c_00A7C7C0.count = 0;
    }
    if (g_tree_00b4690c_00A7C7C0.header) FUN_0090cf63_00A7C7C0(g_tree_00b4690c_00A7C7C0.header);
}
// submitted: c2-a; model opus

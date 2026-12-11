// @place 00A7D140 ?FUN_00a7d140_00A7D140@@YAXXZ

extern "C" { void FUN_0090cf63_00A7D140(void*); }
struct d26N_00A7D140 { char c; d26N_00A7D140 *parent, *left, *right; };
struct d26A50f1e0_00A7D140 { d26N_00A7D140* header; int count; void Free_50f1e0(d26N_00A7D140 *n); };
extern d26A50f1e0_00A7D140 g_tree_00b4905c_00A7D140;
void FUN_00a7d140_00A7D140()
{
    if (g_tree_00b4905c_00A7D140.count) {
        g_tree_00b4905c_00A7D140.Free_50f1e0(g_tree_00b4905c_00A7D140.header->parent);
        g_tree_00b4905c_00A7D140.header->left = g_tree_00b4905c_00A7D140.header;
        g_tree_00b4905c_00A7D140.header->parent = 0;
        g_tree_00b4905c_00A7D140.header->right = g_tree_00b4905c_00A7D140.header;
        g_tree_00b4905c_00A7D140.count = 0;
    }
    if (g_tree_00b4905c_00A7D140.header) FUN_0090cf63_00A7D140(g_tree_00b4905c_00A7D140.header);
}
// submitted: c2-a; model opus

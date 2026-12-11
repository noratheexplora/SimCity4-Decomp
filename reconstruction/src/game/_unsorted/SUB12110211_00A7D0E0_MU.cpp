// @place 00A7D0E0 ?FUN_00a7d0e0_00A7D0E0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7D0E0(void*); }
struct d26N_00A7D0E0 { char c; d26N_00A7D0E0 *parent, *left, *right; };
struct d26A6b04b0_00A7D0E0 { d26N_00A7D0E0* header; int count; void Free_6b04b0(d26N_00A7D0E0 *n); };
extern d26A6b04b0_00A7D0E0 g_tree_00b49050_00A7D0E0;
void FUN_00a7d0e0_00A7D0E0()
{
    if (g_tree_00b49050_00A7D0E0.count) {
        g_tree_00b49050_00A7D0E0.Free_6b04b0(g_tree_00b49050_00A7D0E0.header->parent);
        g_tree_00b49050_00A7D0E0.header->left = g_tree_00b49050_00A7D0E0.header;
        g_tree_00b49050_00A7D0E0.header->parent = 0;
        g_tree_00b49050_00A7D0E0.header->right = g_tree_00b49050_00A7D0E0.header;
        g_tree_00b49050_00A7D0E0.count = 0;
    }
    if (g_tree_00b49050_00A7D0E0.header) FUN_0090cf63_00A7D0E0(g_tree_00b49050_00A7D0E0.header);
}
// submitted: c2-a; model opus

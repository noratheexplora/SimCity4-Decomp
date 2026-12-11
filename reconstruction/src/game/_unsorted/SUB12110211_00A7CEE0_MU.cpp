// @place 00A7CEE0 ?FUN_00a7cee0_00A7CEE0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7CEE0(void*); }
struct d26N_00A7CEE0 { char c; d26N_00A7CEE0 *parent, *left, *right; };
struct d26A6990b0_00A7CEE0 { d26N_00A7CEE0* header; int count; void Free_6990b0(d26N_00A7CEE0 *n); };
extern d26A6990b0_00A7CEE0 g_tree_00b485e0_00A7CEE0;
void FUN_00a7cee0_00A7CEE0()
{
    if (g_tree_00b485e0_00A7CEE0.count) {
        g_tree_00b485e0_00A7CEE0.Free_6990b0(g_tree_00b485e0_00A7CEE0.header->parent);
        g_tree_00b485e0_00A7CEE0.header->left = g_tree_00b485e0_00A7CEE0.header;
        g_tree_00b485e0_00A7CEE0.header->parent = 0;
        g_tree_00b485e0_00A7CEE0.header->right = g_tree_00b485e0_00A7CEE0.header;
        g_tree_00b485e0_00A7CEE0.count = 0;
    }
    if (g_tree_00b485e0_00A7CEE0.header) FUN_0090cf63_00A7CEE0(g_tree_00b485e0_00A7CEE0.header);
}
// submitted: c2-a; model opus

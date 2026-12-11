// @place 00A7CFA0 ?FUN_00a7cfa0_00A7CFA0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7CFA0(void*); }
struct d26N_00A7CFA0 { char c; d26N_00A7CFA0 *parent, *left, *right; };
struct d26A6a2e60_00A7CFA0 { d26N_00A7CFA0* header; int count; void Free_6a2e60(d26N_00A7CFA0 *n); };
extern d26A6a2e60_00A7CFA0 g_tree_00b49014_00A7CFA0;
void FUN_00a7cfa0_00A7CFA0()
{
    if (g_tree_00b49014_00A7CFA0.count) {
        g_tree_00b49014_00A7CFA0.Free_6a2e60(g_tree_00b49014_00A7CFA0.header->parent);
        g_tree_00b49014_00A7CFA0.header->left = g_tree_00b49014_00A7CFA0.header;
        g_tree_00b49014_00A7CFA0.header->parent = 0;
        g_tree_00b49014_00A7CFA0.header->right = g_tree_00b49014_00A7CFA0.header;
        g_tree_00b49014_00A7CFA0.count = 0;
    }
    if (g_tree_00b49014_00A7CFA0.header) FUN_0090cf63_00A7CFA0(g_tree_00b49014_00A7CFA0.header);
}
// submitted: c2-a; model opus

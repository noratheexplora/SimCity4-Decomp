// @place 00A7CC20 ?FUN_00a7cc20_00A7CC20@@YAXXZ

extern "C" { void FUN_0090cf63_00A7CC20(void*); }
struct d26N_00A7CC20 { char c; d26N_00A7CC20 *parent, *left, *right; };
struct d26A66f6f0_00A7CC20 { d26N_00A7CC20* header; int count; void Free_66f6f0(d26N_00A7CC20 *n); };
extern d26A66f6f0_00A7CC20 g_tree_00b47a94_00A7CC20;
void FUN_00a7cc20_00A7CC20()
{
    if (g_tree_00b47a94_00A7CC20.count) {
        g_tree_00b47a94_00A7CC20.Free_66f6f0(g_tree_00b47a94_00A7CC20.header->parent);
        g_tree_00b47a94_00A7CC20.header->left = g_tree_00b47a94_00A7CC20.header;
        g_tree_00b47a94_00A7CC20.header->parent = 0;
        g_tree_00b47a94_00A7CC20.header->right = g_tree_00b47a94_00A7CC20.header;
        g_tree_00b47a94_00A7CC20.count = 0;
    }
    if (g_tree_00b47a94_00A7CC20.header) FUN_0090cf63_00A7CC20(g_tree_00b47a94_00A7CC20.header);
}
// submitted: c2-a; model opus

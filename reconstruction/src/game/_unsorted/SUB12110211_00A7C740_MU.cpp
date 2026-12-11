// @place 00A7C740 ?FUN_00a7c740_00A7C740@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C740(void*); }
struct d26N_00A7C740 { char c; d26N_00A7C740 *parent, *left, *right; };
struct d26A66e140_00A7C740 { d26N_00A7C740* header; int count; void Free_66e140(d26N_00A7C740 *n); };
extern d26A66e140_00A7C740 g_tree_00b46930_00A7C740;
void FUN_00a7c740_00A7C740()
{
    if (g_tree_00b46930_00A7C740.count) {
        g_tree_00b46930_00A7C740.Free_66e140(g_tree_00b46930_00A7C740.header->parent);
        g_tree_00b46930_00A7C740.header->left = g_tree_00b46930_00A7C740.header;
        g_tree_00b46930_00A7C740.header->parent = 0;
        g_tree_00b46930_00A7C740.header->right = g_tree_00b46930_00A7C740.header;
        g_tree_00b46930_00A7C740.count = 0;
    }
    if (g_tree_00b46930_00A7C740.header) FUN_0090cf63_00A7C740(g_tree_00b46930_00A7C740.header);
}
// submitted: c2-a; model opus

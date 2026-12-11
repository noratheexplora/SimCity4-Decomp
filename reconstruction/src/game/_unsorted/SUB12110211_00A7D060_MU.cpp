// @place 00A7D060 ?FUN_00a7d060_00A7D060@@YAXXZ

extern "C" { void FUN_0090cf63_00A7D060(void*); }
struct d26N_00A7D060 { char c; d26N_00A7D060 *parent, *left, *right; };
struct d26A6a2e60_00A7D060 { d26N_00A7D060* header; int count; void Free_6a2e60(d26N_00A7D060 *n); };
extern d26A6a2e60_00A7D060 g_tree_00b49008_00A7D060;
void FUN_00a7d060_00A7D060()
{
    if (g_tree_00b49008_00A7D060.count) {
        g_tree_00b49008_00A7D060.Free_6a2e60(g_tree_00b49008_00A7D060.header->parent);
        g_tree_00b49008_00A7D060.header->left = g_tree_00b49008_00A7D060.header;
        g_tree_00b49008_00A7D060.header->parent = 0;
        g_tree_00b49008_00A7D060.header->right = g_tree_00b49008_00A7D060.header;
        g_tree_00b49008_00A7D060.count = 0;
    }
    if (g_tree_00b49008_00A7D060.header) FUN_0090cf63_00A7D060(g_tree_00b49008_00A7D060.header);
}
// submitted: c2-a; model opus

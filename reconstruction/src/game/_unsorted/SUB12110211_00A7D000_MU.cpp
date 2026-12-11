// @place 00A7D000 ?FUN_00a7d000_00A7D000@@YAXXZ

extern "C" { void FUN_0090cf63_00A7D000(void*); }
struct d26N_00A7D000 { char c; d26N_00A7D000 *parent, *left, *right; };
struct d26A6a2ed0_00A7D000 { d26N_00A7D000* header; int count; void Free_6a2ed0(d26N_00A7D000 *n); };
extern d26A6a2ed0_00A7D000 g_tree_00b48ffc_00A7D000;
void FUN_00a7d000_00A7D000()
{
    if (g_tree_00b48ffc_00A7D000.count) {
        g_tree_00b48ffc_00A7D000.Free_6a2ed0(g_tree_00b48ffc_00A7D000.header->parent);
        g_tree_00b48ffc_00A7D000.header->left = g_tree_00b48ffc_00A7D000.header;
        g_tree_00b48ffc_00A7D000.header->parent = 0;
        g_tree_00b48ffc_00A7D000.header->right = g_tree_00b48ffc_00A7D000.header;
        g_tree_00b48ffc_00A7D000.count = 0;
    }
    if (g_tree_00b48ffc_00A7D000.header) FUN_0090cf63_00A7D000(g_tree_00b48ffc_00A7D000.header);
}
// submitted: c2-a; model opus

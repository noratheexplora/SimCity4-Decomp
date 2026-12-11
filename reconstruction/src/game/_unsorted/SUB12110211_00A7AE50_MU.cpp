// @place 00A7AE50 ?FUN_00a7ae50_00A7AE50@@YAXXZ

extern "C" { void FUN_0090cf63_00A7AE50(void*); }
struct d26N_00A7AE50 { char c; d26N_00A7AE50 *parent, *left, *right; };
struct d26A46f820_00A7AE50 { d26N_00A7AE50* header; int count; void Free_46f820(d26N_00A7AE50 *n); };
extern d26A46f820_00A7AE50 g_tree_00b2162c_00A7AE50;
void FUN_00a7ae50_00A7AE50()
{
    if (g_tree_00b2162c_00A7AE50.count) {
        g_tree_00b2162c_00A7AE50.Free_46f820(g_tree_00b2162c_00A7AE50.header->parent);
        g_tree_00b2162c_00A7AE50.header->left = g_tree_00b2162c_00A7AE50.header;
        g_tree_00b2162c_00A7AE50.header->parent = 0;
        g_tree_00b2162c_00A7AE50.header->right = g_tree_00b2162c_00A7AE50.header;
        g_tree_00b2162c_00A7AE50.count = 0;
    }
    if (g_tree_00b2162c_00A7AE50.header) FUN_0090cf63_00A7AE50(g_tree_00b2162c_00A7AE50.header);
}
// submitted: c2-a; model opus

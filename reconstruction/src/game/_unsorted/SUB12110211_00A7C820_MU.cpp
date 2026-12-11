// @place 00A7C820 ?FUN_00a7c820_00A7C820@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C820(void*); }
struct d26N_00A7C820 { char c; d26N_00A7C820 *parent, *left, *right; };
struct d26A662a60_00A7C820 { d26N_00A7C820* header; int count; void Free_662a60(d26N_00A7C820 *n); };
extern d26A662a60_00A7C820 g_tree_00b46918_00A7C820;
void FUN_00a7c820_00A7C820()
{
    if (g_tree_00b46918_00A7C820.count) {
        g_tree_00b46918_00A7C820.Free_662a60(g_tree_00b46918_00A7C820.header->parent);
        g_tree_00b46918_00A7C820.header->left = g_tree_00b46918_00A7C820.header;
        g_tree_00b46918_00A7C820.header->parent = 0;
        g_tree_00b46918_00A7C820.header->right = g_tree_00b46918_00A7C820.header;
        g_tree_00b46918_00A7C820.count = 0;
    }
    if (g_tree_00b46918_00A7C820.header) FUN_0090cf63_00A7C820(g_tree_00b46918_00A7C820.header);
}
// submitted: c2-a; model opus

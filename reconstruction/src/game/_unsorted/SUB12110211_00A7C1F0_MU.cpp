// @place 00A7C1F0 ?FUN_00a7c1f0_00A7C1F0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C1F0(void*); }
struct d26N_00A7C1F0 { char c; d26N_00A7C1F0 *parent, *left, *right; };
struct d26A624ce0_00A7C1F0 { d26N_00A7C1F0* header; int count; void Free_624ce0(d26N_00A7C1F0 *n); };
extern d26A624ce0_00A7C1F0 g_tree_00b466d0_00A7C1F0;
void FUN_00a7c1f0_00A7C1F0()
{
    if (g_tree_00b466d0_00A7C1F0.count) {
        g_tree_00b466d0_00A7C1F0.Free_624ce0(g_tree_00b466d0_00A7C1F0.header->parent);
        g_tree_00b466d0_00A7C1F0.header->left = g_tree_00b466d0_00A7C1F0.header;
        g_tree_00b466d0_00A7C1F0.header->parent = 0;
        g_tree_00b466d0_00A7C1F0.header->right = g_tree_00b466d0_00A7C1F0.header;
        g_tree_00b466d0_00A7C1F0.count = 0;
    }
    if (g_tree_00b466d0_00A7C1F0.header) FUN_0090cf63_00A7C1F0(g_tree_00b466d0_00A7C1F0.header);
}
// submitted: c2-a; model opus

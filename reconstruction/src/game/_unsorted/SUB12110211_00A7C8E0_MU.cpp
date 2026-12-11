// @place 00A7C8E0 ?FUN_00a7c8e0_00A7C8E0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C8E0(void*); }
struct d26N_00A7C8E0 { char c; d26N_00A7C8E0 *parent, *left, *right; };
struct d26A6722e0_00A7C8E0 { d26N_00A7C8E0* header; int count; void Free_6722e0(d26N_00A7C8E0 *n); };
extern d26A6722e0_00A7C8E0 g_tree_00b46900_00A7C8E0;
void FUN_00a7c8e0_00A7C8E0()
{
    if (g_tree_00b46900_00A7C8E0.count) {
        g_tree_00b46900_00A7C8E0.Free_6722e0(g_tree_00b46900_00A7C8E0.header->parent);
        g_tree_00b46900_00A7C8E0.header->left = g_tree_00b46900_00A7C8E0.header;
        g_tree_00b46900_00A7C8E0.header->parent = 0;
        g_tree_00b46900_00A7C8E0.header->right = g_tree_00b46900_00A7C8E0.header;
        g_tree_00b46900_00A7C8E0.count = 0;
    }
    if (g_tree_00b46900_00A7C8E0.header) FUN_0090cf63_00A7C8E0(g_tree_00b46900_00A7C8E0.header);
}
// submitted: c2-a; model opus

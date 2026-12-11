// @place 00A7CBC0 ?FUN_00a7cbc0_00A7CBC0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7CBC0(void*); }
struct d26N_00A7CBC0 { char c; d26N_00A7CBC0 *parent, *left, *right; };
struct d26A66f6f0_00A7CBC0 { d26N_00A7CBC0* header; int count; void Free_66f6f0(d26N_00A7CBC0 *n); };
extern d26A66f6f0_00A7CBC0 g_tree_00b47ab4_00A7CBC0;
void FUN_00a7cbc0_00A7CBC0()
{
    if (g_tree_00b47ab4_00A7CBC0.count) {
        g_tree_00b47ab4_00A7CBC0.Free_66f6f0(g_tree_00b47ab4_00A7CBC0.header->parent);
        g_tree_00b47ab4_00A7CBC0.header->left = g_tree_00b47ab4_00A7CBC0.header;
        g_tree_00b47ab4_00A7CBC0.header->parent = 0;
        g_tree_00b47ab4_00A7CBC0.header->right = g_tree_00b47ab4_00A7CBC0.header;
        g_tree_00b47ab4_00A7CBC0.count = 0;
    }
    if (g_tree_00b47ab4_00A7CBC0.header) FUN_0090cf63_00A7CBC0(g_tree_00b47ab4_00A7CBC0.header);
}
// submitted: c2-a; model opus

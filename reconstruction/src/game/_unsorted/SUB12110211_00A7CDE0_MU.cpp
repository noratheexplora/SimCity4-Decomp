// @place 00A7CDE0 ?FUN_00a7cde0_00A7CDE0@@YAXXZ

extern "C" { void FUN_0090cf63_00A7CDE0(void*); }
struct d26N_00A7CDE0 { char c; d26N_00A7CDE0 *parent, *left, *right; };
struct d26A695d10_00A7CDE0 { d26N_00A7CDE0* header; int count; void Free_695d10(d26N_00A7CDE0 *n); };
extern d26A695d10_00A7CDE0 g_tree_00b485ac_00A7CDE0;
void FUN_00a7cde0_00A7CDE0()
{
    if (g_tree_00b485ac_00A7CDE0.count) {
        g_tree_00b485ac_00A7CDE0.Free_695d10(g_tree_00b485ac_00A7CDE0.header->parent);
        g_tree_00b485ac_00A7CDE0.header->left = g_tree_00b485ac_00A7CDE0.header;
        g_tree_00b485ac_00A7CDE0.header->parent = 0;
        g_tree_00b485ac_00A7CDE0.header->right = g_tree_00b485ac_00A7CDE0.header;
        g_tree_00b485ac_00A7CDE0.count = 0;
    }
    if (g_tree_00b485ac_00A7CDE0.header) FUN_0090cf63_00A7CDE0(g_tree_00b485ac_00A7CDE0.header);
}
// submitted: c2-a; model opus

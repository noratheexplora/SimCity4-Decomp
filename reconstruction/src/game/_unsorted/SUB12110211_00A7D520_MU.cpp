// @place 00A7D520 ?FUN_00a7d520_00A7D520@@YAXXZ

extern "C" { void FUN_0090cf63_00A7D520(void*); }
struct d26N_00A7D520 { char c; d26N_00A7D520 *parent, *left, *right; };
struct d26A74f800_00A7D520 { d26N_00A7D520* header; int count; void Free_74f800(d26N_00A7D520 *n); };
extern d26A74f800_00A7D520 g_tree_00b4bd58_00A7D520;
void FUN_00a7d520_00A7D520()
{
    if (g_tree_00b4bd58_00A7D520.count) {
        g_tree_00b4bd58_00A7D520.Free_74f800(g_tree_00b4bd58_00A7D520.header->parent);
        g_tree_00b4bd58_00A7D520.header->left = g_tree_00b4bd58_00A7D520.header;
        g_tree_00b4bd58_00A7D520.header->parent = 0;
        g_tree_00b4bd58_00A7D520.header->right = g_tree_00b4bd58_00A7D520.header;
        g_tree_00b4bd58_00A7D520.count = 0;
    }
    if (g_tree_00b4bd58_00A7D520.header) FUN_0090cf63_00A7D520(g_tree_00b4bd58_00A7D520.header);
}
// submitted: c2-a; model opus

// @place 00A7C190 ?FUN_00a7c190_00A7C190@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C190(void*); }
struct d26N_00A7C190 { char c; d26N_00A7C190 *parent, *left, *right; };
struct d26A635c60_00A7C190 { d26N_00A7C190* header; int count; void Free_635c60(d26N_00A7C190 *n); };
extern d26A635c60_00A7C190 g_tree_00b460dc_00A7C190;
void FUN_00a7c190_00A7C190()
{
    if (g_tree_00b460dc_00A7C190.count) {
        g_tree_00b460dc_00A7C190.Free_635c60(g_tree_00b460dc_00A7C190.header->parent);
        g_tree_00b460dc_00A7C190.header->left = g_tree_00b460dc_00A7C190.header;
        g_tree_00b460dc_00A7C190.header->parent = 0;
        g_tree_00b460dc_00A7C190.header->right = g_tree_00b460dc_00A7C190.header;
        g_tree_00b460dc_00A7C190.count = 0;
    }
    if (g_tree_00b460dc_00A7C190.header) FUN_0090cf63_00A7C190(g_tree_00b460dc_00A7C190.header);
}
// submitted: c2-a; model opus

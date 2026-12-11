// @place 00A7C090 ?FUN_00a7c090_00A7C090@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C090(void*); }
struct d26N_00A7C090 { char c; d26N_00A7C090 *parent, *left, *right; };
struct d26A46f820_00A7C090 { d26N_00A7C090* header; int count; void Free_46f820(d26N_00A7C090 *n); };
extern d26A46f820_00A7C090 g_tree_00b4528c_00A7C090;
void FUN_00a7c090_00A7C090()
{
    if (g_tree_00b4528c_00A7C090.count) {
        g_tree_00b4528c_00A7C090.Free_46f820(g_tree_00b4528c_00A7C090.header->parent);
        g_tree_00b4528c_00A7C090.header->left = g_tree_00b4528c_00A7C090.header;
        g_tree_00b4528c_00A7C090.header->parent = 0;
        g_tree_00b4528c_00A7C090.header->right = g_tree_00b4528c_00A7C090.header;
        g_tree_00b4528c_00A7C090.count = 0;
    }
    if (g_tree_00b4528c_00A7C090.header) FUN_0090cf63_00A7C090(g_tree_00b4528c_00A7C090.header);
}
// submitted: c2-a; model opus

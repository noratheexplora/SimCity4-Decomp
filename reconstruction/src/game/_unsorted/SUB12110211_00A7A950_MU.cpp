// @place 00A7A950 ?FUN_00a7a950_00A7A950@@YAXXZ

extern "C" { void FUN_0090cf63_00A7A950(void*); }
struct d26N_00A7A950 { char c; d26N_00A7A950 *parent, *left, *right; };
struct d26A00426A60_00A7A950 { d26N_00A7A950* header; int count; void Free_00426A60(d26N_00A7A950 *n); };
extern d26A00426A60_00A7A950 g_tree_00B2140C_00A7A950;
void FUN_00a7a950_00A7A950()
{
    if (g_tree_00B2140C_00A7A950.count) {
        g_tree_00B2140C_00A7A950.Free_00426A60(g_tree_00B2140C_00A7A950.header->parent);
        g_tree_00B2140C_00A7A950.header->left = g_tree_00B2140C_00A7A950.header;
        g_tree_00B2140C_00A7A950.header->parent = 0;
        g_tree_00B2140C_00A7A950.header->right = g_tree_00B2140C_00A7A950.header;
        g_tree_00B2140C_00A7A950.count = 0;
    }
    if (g_tree_00B2140C_00A7A950.header) FUN_0090cf63_00A7A950(g_tree_00B2140C_00A7A950.header);
}
// submitted: c2-a; model opus

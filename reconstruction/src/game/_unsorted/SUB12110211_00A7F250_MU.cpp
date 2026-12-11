// @place 00A7F250 ?FUN_00a7f250_00A7F250@@YAXXZ

extern "C" { void FUN_0090cf63_00A7F250(void*); }
struct d26N_00A7F250 { char c; d26N_00A7F250 *parent, *left, *right; };
struct d26A81d960_00A7F250 { d26N_00A7F250* header; int count; void Free_81d960(d26N_00A7F250 *n); };
extern d26A81d960_00A7F250 g_tree_00b4fe4c_00A7F250;
void FUN_00a7f250_00A7F250()
{
    if (g_tree_00b4fe4c_00A7F250.count) {
        g_tree_00b4fe4c_00A7F250.Free_81d960(g_tree_00b4fe4c_00A7F250.header->parent);
        g_tree_00b4fe4c_00A7F250.header->left = g_tree_00b4fe4c_00A7F250.header;
        g_tree_00b4fe4c_00A7F250.header->parent = 0;
        g_tree_00b4fe4c_00A7F250.header->right = g_tree_00b4fe4c_00A7F250.header;
        g_tree_00b4fe4c_00A7F250.count = 0;
    }
    if (g_tree_00b4fe4c_00A7F250.header) FUN_0090cf63_00A7F250(g_tree_00b4fe4c_00A7F250.header);
}
// submitted: c2-a; model opus

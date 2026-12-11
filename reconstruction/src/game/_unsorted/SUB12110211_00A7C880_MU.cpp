// @place 00A7C880 ?FUN_00a7c880_00A7C880@@YAXXZ

extern "C" { void FUN_0090cf63_00A7C880(void*); }
struct d26N_00A7C880 { char c; d26N_00A7C880 *parent, *left, *right; };
struct d26A672260_00A7C880 { d26N_00A7C880* header; int count; void Free_672260(d26N_00A7C880 *n); };
extern d26A672260_00A7C880 g_tree_00b468f4_00A7C880;
void FUN_00a7c880_00A7C880()
{
    if (g_tree_00b468f4_00A7C880.count) {
        g_tree_00b468f4_00A7C880.Free_672260(g_tree_00b468f4_00A7C880.header->parent);
        g_tree_00b468f4_00A7C880.header->left = g_tree_00b468f4_00A7C880.header;
        g_tree_00b468f4_00A7C880.header->parent = 0;
        g_tree_00b468f4_00A7C880.header->right = g_tree_00b468f4_00A7C880.header;
        g_tree_00b468f4_00A7C880.count = 0;
    }
    if (g_tree_00b468f4_00A7C880.header) FUN_0090cf63_00A7C880(g_tree_00b468f4_00A7C880.header);
}
// submitted: c2-a; model opus

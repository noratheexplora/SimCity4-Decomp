//@@block 0047D940
struct G180_Nd_0047D940
{
	int color;
	G180_Nd_0047D940 *parent;
	G180_Nd_0047D940 *left;
	G180_Nd_0047D940 *right;
	char *val;
};
struct G180_K_0047D940 { int KeyOf(); };
struct G180_O_0047D940
{
	char pad[0x140];
	G180_Nd_0047D940 *head;
	void *sel;
	bool F();
};
int __cdecl G180_Key_0047D940();   // 0x0049A7F0
#pragma code_seg(".text$0047D940")
bool G180_O_0047D940::F()
{
    bool found = false;
    if (sel)
    {
        int key = G180_Key_0047D940();
        G180_Nd_0047D940 *h = head;
        G180_Nd_0047D940 *n = h->left;
        G180_Nd_0047D940 * c_93 = h;
        while (n != c_93)
        {
            if (*(int *)(n->val + 0x164) == key)
            {
                found = true;
                break;
            }
            if (n->right)
            {
                n = n->right;
                while (n->left)
                {
                    n = n->left;
                }
            }
            else
            {
                G180_Nd_0047D940 *y = n->parent;
                while (n == y->right)
                {
                    n = y;
                    y = y->parent;
                }
                if (n->right != y)
                {
                    n = y;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()




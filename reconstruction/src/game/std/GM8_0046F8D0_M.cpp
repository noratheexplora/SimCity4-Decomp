struct Node { Node *color; Node *parent; Node *left; Node *right; };
struct RbTreeULong {
    Node *header; unsigned count;
    void erase_subtree(Node *n);
    void clear();
};
#pragma code_seg(".text$0046F8D0")
void RbTreeULong::clear()
{
    if (count != 0) {
        erase_subtree(header->parent);
        header->left = header;
        header->parent = 0;
        header->right = header;
        count = 0;
    }
}
#pragma code_seg()

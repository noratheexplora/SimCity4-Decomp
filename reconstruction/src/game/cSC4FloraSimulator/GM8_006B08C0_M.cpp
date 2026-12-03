struct Node { Node *color; Node *parent; Node *left; Node *right; };
struct FloraRb {
    Node *header; unsigned count;
    void erase_subtree(Node *n);
    void clear();
};
#pragma code_seg(".text$006B08C0")
void FloraRb::clear()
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

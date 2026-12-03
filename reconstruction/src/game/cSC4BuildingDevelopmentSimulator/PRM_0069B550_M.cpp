struct Node_0069B550 { Node_0069B550 *next; unsigned pad; unsigned key; };
struct HT_0069B550 {
    int pad;
    Node_0069B550 **b;
    Node_0069B550 **e;
    int pad2;
    int cnt;
    unsigned char Free(Node_0069B550 *n);
    void Erase(Node_0069B550 **pp);
};
#pragma code_seg(".text$0069B550")
void HT_0069B550::Erase(Node_0069B550 **pp)
{
    Node_0069B550 *n = *pp;
    if (n)
    {
        Node_0069B550 ** c_12 = e;
        unsigned i = n->key % (unsigned)(c_12 - (*(Node_0069B550 ** volatile*)&b));
        Node_0069B550 *f;
        f = b[i];
        if (f == n)
        {
            b[i] = f->next;
            Free(f);
            cnt--;
            return;
        }
        Node_0069B550 *c = f->next;
        while (c)
        {
            if (c == n)
            {
                f->next = c->next;
                Free(c);
                cnt--;
                return;
            }
            f = c;
            c = c->next;
        }
    }
}
#pragma code_seg()

struct Node_004B3180 { Node_004B3180 *next; unsigned key; };
struct HT_004B3180 {
    int pad;
    Node_004B3180 **b;
    Node_004B3180 **e;
    int pad2;
    int cnt;
    bool Free(Node_004B3180 *n);
    void Erase(Node_004B3180 **pp);
};
#pragma code_seg(".text$004B3180")
void HT_004B3180::Erase(Node_004B3180 **pp)
{
    Node_004B3180 ** c_159 = pp;
    Node_004B3180 *n = *c_159;
    if (n)
    {
        Node_004B3180 ** c_123 = e;
        unsigned i = n->key % (unsigned)(c_123 - (*(Node_004B3180 ** volatile*)&b));
        Node_004B3180 *f = b[i];
        if (f == n)
        {
            b[i] = f->next;
            Free(f);
            cnt--;
            return;
        }
        Node_004B3180 *c;
        c = f->next;
        while (c != 0)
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

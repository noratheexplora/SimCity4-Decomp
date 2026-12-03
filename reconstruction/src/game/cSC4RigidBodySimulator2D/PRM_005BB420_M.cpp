struct Node_005BB420 { Node_005BB420 *next; unsigned key; };
struct HT_005BB420 {
    int pad;
    Node_005BB420 **b;
    Node_005BB420 **e;
    int pad2;
    int cnt;
    bool Free(Node_005BB420 *n);
    void Erase(Node_005BB420 **pp);
};
#pragma code_seg(".text$005BB420")
void HT_005BB420::Erase(Node_005BB420 **pp)
{
    Node_005BB420 ** c_159 = pp;
    Node_005BB420 *n = *c_159;
    if (n)
    {
        Node_005BB420 ** c_123 = e;
        unsigned i = n->key % (unsigned)(c_123 - (*(Node_005BB420 ** volatile*)&b));
        Node_005BB420 *f = b[i];
        if (f == n)
        {
            b[i] = f->next;
            Free(f);
            cnt--;
            return;
        }
        Node_005BB420 *c;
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

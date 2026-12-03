//@@block 00446620
// rewrite: hashtable<uint, cSC4NetworkCellInfo>::_M_copy_from (STLport form)
#include <vector>
extern "C" void *FUN_0090cf54_00446620_00446620(int);
struct Val_647C_00446620_00446620 {
    struct I_446620_00446620 { virtual void q(); virtual void AddRef(); } *p;
    Val_647C_00446620_00446620(const Val_647C_00446620_00446620 &o) : p(o.p) { if (p) p->AddRef(); }
};
struct Node_647C_00446620_00446620 {
    Node_647C_00446620_00446620 *next;
    Val_647C_00446620_00446620 val;
};
struct HT_647C_00446620_00446620 {
    int hasher;
    std::vector<Node_647C_00446620_00446620 *> buckets;
    unsigned int num;
    Node_647C_00446620_00446620 *new_node_00446620_00446620(const Val_647C_00446620_00446620 &v)
    {
        Node_647C_00446620_00446620 *n = (Node_647C_00446620_00446620 *)FUN_0090cf54_00446620_00446620(sizeof(Node_647C_00446620_00446620));
        n->next = 0;
        new (&n->val) Val_647C_00446620_00446620(v);
        return n;
    }
    void copy_from(const HT_647C_00446620_00446620 &ht);
};
#pragma code_seg(".text$00446620")
void HT_647C_00446620_00446620::copy_from(const HT_647C_00446620_00446620 &ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_647C_00446620_00446620 *)0);
    for (unsigned int i = 0; i < ht.buckets.size(); ++i)
    {
        const Node_647C_00446620_00446620 *cur = ht.buckets[i];
        if (cur)
        {
            Node_647C_00446620_00446620 *copy = new_node_00446620_00446620(cur->val);
            buckets[i] = copy;
            for (Node_647C_00446620_00446620 *next = cur->next; next; cur = next, next = cur->next)
            {
                copy->next = new_node_00446620_00446620(next->val);
                copy = copy->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()





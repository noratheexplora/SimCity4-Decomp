//@@block 00540160
// rewrite: hashtable<uint, cSC4NetworkCellInfo>::_M_copy_from (STLport form)
#include <vector>
extern "C" void *FUN_0090cf54_00540160_00540160(int);
struct Info_647C_00540160_00540160 {
    struct S12_540160_00540160 { int x[3]; S12_540160_00540160(const S12_540160_00540160 &o); } s; int a; char b;
};
struct Val_647C_00540160_00540160 {
    unsigned int key;
    Info_647C_00540160_00540160 info;
    Val_647C_00540160_00540160(const Val_647C_00540160_00540160 &o) : key(o.key), info(o.info) {}
};
struct Node_647C_00540160_00540160 {
    Node_647C_00540160_00540160 *next;
    Val_647C_00540160_00540160 val;
};
struct HT_647C_00540160_00540160 {
    int hasher;
    std::vector<Node_647C_00540160_00540160 *> buckets;
    unsigned int num;
    Node_647C_00540160_00540160 *new_node_00540160_00540160(const Val_647C_00540160_00540160 &v)
    {
        Node_647C_00540160_00540160 *n = (Node_647C_00540160_00540160 *)FUN_0090cf54_00540160_00540160(sizeof(Node_647C_00540160_00540160));
        n->next = 0;
        new (&n->val) Val_647C_00540160_00540160(v);
        return n;
    }
    void copy_from(const HT_647C_00540160_00540160 &ht);
};
#pragma code_seg(".text$00540160")
void HT_647C_00540160_00540160::copy_from(const HT_647C_00540160_00540160 &ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_647C_00540160_00540160 *)0);
    for (unsigned int i = 0; i < ht.buckets.size(); ++i)
    {
        const Node_647C_00540160_00540160 *cur = ht.buckets[i];
        if (cur)
        {
            Node_647C_00540160_00540160 *copy = new_node_00540160_00540160(cur->val);
            buckets[i] = copy;
            for (Node_647C_00540160_00540160 *next = cur->next; next; cur = next, next = cur->next)
            {
                copy->next = new_node_00540160_00540160(next->val);
                copy = copy->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()





//@@block 00647CC0
// rewrite: hashtable<uint, cSC4NetworkCellInfo>::_M_copy_from (STLport form)
#include <vector>
extern "C" void *FUN_0090cf54_00647CC0(int);
struct Info_647C_00647CC0 {
    char d[0xbc];
    Info_647C_00647CC0(const Info_647C_00647CC0 &o);
};
struct Val_647C_00647CC0 {
    unsigned int key;
    Info_647C_00647CC0 info;
    Val_647C_00647CC0(const Val_647C_00647CC0 &o) : key(o.key), info(o.info) {}
};
struct Node_647C_00647CC0 {
    Node_647C_00647CC0 *next;
    Val_647C_00647CC0 val;
};
struct HT_647C_00647CC0 {
    int hasher;
    std::vector<Node_647C_00647CC0 *> buckets;
    unsigned int num;
    Node_647C_00647CC0 *new_node_00647CC0(const Val_647C_00647CC0 &v)
    {
        Node_647C_00647CC0 *n = (Node_647C_00647CC0 *)FUN_0090cf54_00647CC0(sizeof(Node_647C_00647CC0));
        n->next = 0;
        new (&n->val) Val_647C_00647CC0(v);
        return n;
    }
    void copy_from(const HT_647C_00647CC0 &ht);
};
#pragma code_seg(".text$00647CC0")
void HT_647C_00647CC0::copy_from(const HT_647C_00647CC0 &ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_647C_00647CC0 *)0);
    for (unsigned int i = 0; i < ht.buckets.size(); ++i)
    {
        const Node_647C_00647CC0 *cur = ht.buckets[i];
        if (cur)
        {
            Node_647C_00647CC0 *copy = new_node_00647CC0(cur->val);
            buckets[i] = copy;
            for (Node_647C_00647CC0 *next = cur->next; next; cur = next, next = cur->next)
            {
                copy->next = new_node_00647CC0(next->val);
                copy = copy->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()



#include <vector>
extern "C" void *FUN_0090cf54_00829A90_00829A90(int);
#include <utility>
struct P8_00829A90_00829A90 { int x, y; };
typedef std::pair<const unsigned long, P8_00829A90_00829A90> Val_00829A90_00829A90;
struct Node_00829A90_00829A90 {
    Node_00829A90_00829A90 *next;
    Val_00829A90_00829A90 val;
};
struct HT_00829A90_00829A90 {
    int hasher;
    std::vector<Node_00829A90_00829A90 *> buckets;
    unsigned int num;
    Node_00829A90_00829A90 *new_node_00829A90(const Val_00829A90_00829A90 &v)
    {
        Node_00829A90_00829A90 *n = (Node_00829A90_00829A90 *)FUN_0090cf54_00829A90_00829A90(sizeof(Node_00829A90_00829A90));
        n->next = 0;
        new (&n->val) Val_00829A90_00829A90(v);
        return n;
    }
    void copy_from(const HT_00829A90_00829A90 &ht);
};
#pragma code_seg(".text$00829A90")
void HT_00829A90_00829A90::copy_from(const HT_00829A90_00829A90 &ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_00829A90_00829A90 *)0);
    for (unsigned int i = 0; i < ht.buckets.size(); ++i)
    {
        const Node_00829A90_00829A90 *cur = ht.buckets[i];
        if (cur)
        {
            Node_00829A90_00829A90 *copy = new_node_00829A90(cur->val);
            buckets[i] = copy;
            for (Node_00829A90_00829A90 *next = cur->next; next; cur = next, next = cur->next)
            {
                copy->next = new_node_00829A90(next->val);
                copy = copy->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()
// submitted: pilot1-c; model claude-opus-5-5

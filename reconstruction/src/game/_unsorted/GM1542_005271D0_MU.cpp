//@@block 005271D0
#include <vector>
extern "C" void* FUN_0090cf54_005271D0_005271D0(unsigned);
struct V3_63C_005271D0_005271D0 { int b, c, d; };
typedef std::pair<const unsigned short, unsigned short > Val_63C_005271D0_005271D0;
struct Node_63C_005271D0_005271D0 { Node_63C_005271D0_005271D0* next; Val_63C_005271D0_005271D0 val; };
struct Sub_63FB_005271D0_005271D0 {
    int pad;
    std::vector<Node_63C_005271D0_005271D0*> buckets;
    unsigned num;
    Node_63C_005271D0_005271D0* new_node_005271D0_005271D0(const Val_63C_005271D0_005271D0& v)
    {
        Node_63C_005271D0_005271D0* n = (Node_63C_005271D0_005271D0*)FUN_0090cf54_005271D0_005271D0(sizeof(Node_63C_005271D0_005271D0));
        n->next = 0;
        new (&n->val) Val_63C_005271D0_005271D0(v);
        return n;
    }
    void Init(const Sub_63FB_005271D0_005271D0& ht);
};
#pragma code_seg(".text$005271D0")
void Sub_63FB_005271D0_005271D0::Init(const Sub_63FB_005271D0_005271D0& ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_63C_005271D0_005271D0*)0);
    for (unsigned i = 0; i < ht.buckets.size(); ++i) {
        const Node_63C_005271D0_005271D0* cur = ht.buckets[i];
        if (cur) {
            Node_63C_005271D0_005271D0* x = new_node_005271D0_005271D0(cur->val);
            buckets[i] = x;
            for (Node_63C_005271D0_005271D0* next = cur->next; next; cur = next, next = cur->next) {
                x->next = new_node_005271D0_005271D0(next->val);
                x = x->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()






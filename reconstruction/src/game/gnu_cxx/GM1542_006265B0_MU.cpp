//@@block 006265B0
#include <vector>
extern "C" void* FUN_0090cf54_006265B0_006265B0(unsigned);
struct V3_63C_006265B0_006265B0 { int b, c, d; };
typedef std::pair<const unsigned char, std::pair<int, int> > Val_63C_006265B0_006265B0;
struct Node_63C_006265B0_006265B0 { Node_63C_006265B0_006265B0* next; Val_63C_006265B0_006265B0 val; };
struct Sub_63FB_006265B0_006265B0 {
    int pad;
    std::vector<Node_63C_006265B0_006265B0*> buckets;
    unsigned num;
    Node_63C_006265B0_006265B0* new_node_006265B0_006265B0(const Val_63C_006265B0_006265B0& v)
    {
        Node_63C_006265B0_006265B0* n = (Node_63C_006265B0_006265B0*)FUN_0090cf54_006265B0_006265B0(sizeof(Node_63C_006265B0_006265B0));
        n->next = 0;
        new (&n->val) Val_63C_006265B0_006265B0(v);
        return n;
    }
    void Init(const Sub_63FB_006265B0_006265B0& ht);
};
#pragma code_seg(".text$006265B0")
void Sub_63FB_006265B0_006265B0::Init(const Sub_63FB_006265B0_006265B0& ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_63C_006265B0_006265B0*)0);
    for (unsigned i = 0; i < ht.buckets.size(); ++i) {
        const Node_63C_006265B0_006265B0* cur = ht.buckets[i];
        if (cur) {
            Node_63C_006265B0_006265B0* x = new_node_006265B0_006265B0(cur->val);
            buckets[i] = x;
            for (Node_63C_006265B0_006265B0* next = cur->next; next; cur = next, next = cur->next) {
                x->next = new_node_006265B0_006265B0(next->val);
                x = x->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()






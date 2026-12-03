//@@block 0063CAA0
#include <vector>
extern "C" void* FUN_0090cf54_0063CAA0(unsigned);
struct V3_63C_0063CAA0 { int b, c, d; };
typedef std::pair<const std::pair<int,int>, std::pair<int, int> > Val_63C_0063CAA0;
struct Node_63C_0063CAA0 { Node_63C_0063CAA0* next; Val_63C_0063CAA0 val; };
struct Sub_63FB_0063CAA0 {
    int pad;
    std::vector<Node_63C_0063CAA0*> buckets;
    unsigned num;
    Node_63C_0063CAA0* new_node_0063CAA0(const Val_63C_0063CAA0& v)
    {
        Node_63C_0063CAA0* n = (Node_63C_0063CAA0*)FUN_0090cf54_0063CAA0(sizeof(Node_63C_0063CAA0));
        n->next = 0;
        new (&n->val) Val_63C_0063CAA0(v);
        return n;
    }
    void Init(const Sub_63FB_0063CAA0& ht);
};
#pragma code_seg(".text$0063CAA0")
void Sub_63FB_0063CAA0::Init(const Sub_63FB_0063CAA0& ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_63C_0063CAA0*)0);
    for (unsigned i = 0; i < ht.buckets.size(); ++i) {
        const Node_63C_0063CAA0* cur = ht.buckets[i];
        if (cur) {
            Node_63C_0063CAA0* x = new_node_0063CAA0(cur->val);
            buckets[i] = x;
            for (Node_63C_0063CAA0* next = cur->next; next; cur = next, next = cur->next) {
                x->next = new_node_0063CAA0(next->val);
                x = x->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()



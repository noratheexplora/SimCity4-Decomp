//@@block 00626430
#include <vector>
extern "C" void* FUN_0090cf54_00626430_00626430(unsigned);
struct T6_00626430_00626430 { int a, b, c, d, e, f; };
typedef std::pair<const unsigned char, T6_00626430_00626430 > Val_63C_00626430_00626430;
struct Node_63C_00626430_00626430 { Node_63C_00626430_00626430* next; Val_63C_00626430_00626430 val; };
struct Sub_63FB_00626430_00626430 {
    int pad;
    std::vector<Node_63C_00626430_00626430*> buckets;
    unsigned num;
    Node_63C_00626430_00626430* new_node_00626430_00626430(const Val_63C_00626430_00626430& v)
    {
        Node_63C_00626430_00626430* n = (Node_63C_00626430_00626430*)FUN_0090cf54_00626430_00626430(sizeof(Node_63C_00626430_00626430));
        n->next = 0;
        new (&n->val) Val_63C_00626430_00626430(v);
        return n;
    }
    void Init(const Sub_63FB_00626430_00626430& ht);
};
#pragma code_seg(".text$00626430")
void Sub_63FB_00626430_00626430::Init(const Sub_63FB_00626430_00626430& ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (Node_63C_00626430_00626430*)0);
    for (unsigned i = 0; i < ht.buckets.size(); ++i) {
        const Node_63C_00626430_00626430* cur = ht.buckets[i];
        if (cur) {
            Node_63C_00626430_00626430* x = new_node_00626430_00626430(cur->val);
            buckets[i] = x;
            for (Node_63C_00626430_00626430* next = cur->next; next; cur = next, next = cur->next) {
                x->next = new_node_00626430_00626430(next->val);
                x = x->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()






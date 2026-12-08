struct Bld69_006E9900 { char pad[0x14]; float eff; };
struct Node69_006E9900 { Node69_006E9900 *next, *prev; Bld69_006E9900 *b; };
struct List69_006E9900 {
    Node69_006E9900 *head;
    bool empty() const { return head->next == head; }
    unsigned size() const { unsigned n = 0; for (Node69_006E9900 *p = head->next; p != head; p = p->next) ++n; return n; }
};
extern float g_def_00b0d418_006E9900;
struct Dev69_006E9900 {
    char pad[0x44]; List69_006E9900 l;
    void GetAvgEfficiency(float &out);
};
struct FW_006E9900 { float v; };
#pragma code_seg(".text$006E9900")
void Dev69_006E9900::GetAvgEfficiency(float &out)
{
    FW_006E9900 r = *(FW_006E9900 *)&g_def_00b0d418_006E9900;
    if (!l.empty()) {
        float sum = 0.0f;
        float n = (float)l.size();
        for (Node69_006E9900 *p = l.head->next; p != l.head; p = p->next)
            sum += p->b->eff;
        r.v = sum / n;
    }
    *(FW_006E9900 *)&out = r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude

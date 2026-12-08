struct Bld69 { char pad[0x14]; float eff; };
struct Node69 { Node69 *next, *prev; Bld69 *b; };
struct List69 {
    Node69 *head;
    bool empty() const { return head->next == head; }
    unsigned size() const { unsigned n = 0; for (Node69 *p = head->next; p != head; p = p->next) ++n; return n; }
};
extern float g_def_00b0d418;
struct Dev69 {
    char pad[0x44]; List69 l;
    void GetAvgEfficiency(float &out);
};
struct FW { float v; };
#pragma code_seg(".text$006E9900")
void Dev69::GetAvgEfficiency(float &out)
{
    FW r = *(FW *)&g_def_00b0d418;
    if (!l.empty()) {
        float sum = 0.0f;
        float n = (float)l.size();
        for (Node69 *p = l.head->next; p != l.head; p = p->next)
            sum += p->b->eff;
        r.v = sum / n;
    }
    *(FW *)&out = r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude

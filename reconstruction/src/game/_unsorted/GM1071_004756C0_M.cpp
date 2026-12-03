//@@block 004756C0
struct K7Node { K7Node *next; int p4; int a; int pc; int b; };
struct K7Stats {
    K7Node *first; K7Node *end; int base; int pad; __int64 count; double s18; double s20; double a28; double a30;
    void Compute();
};
#pragma code_seg(".text$004756C0")
void K7Stats::Compute()
{
    K7Node *n = first;
    s18 = 0.0;
    s20 = 0.0;
    count = 0;
    for (; n != end; n = n->next) {
        ++count;
        s20 += (double)n->a;
        s18 += (double)(n->b - base);
    }
    __int64 c = count;
    a28 = c ? s18 / (double)c : 0.0;
    a30 = c ? s20 / (double)c : 0.0;
}
#pragma code_seg()





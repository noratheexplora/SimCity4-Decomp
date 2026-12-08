struct K78_0078E960 { unsigned v; };
struct P78_0078E960 { void *it; bool ok; };
struct M78_0078E960 { P78_0078E960 insert(const K78_0078E960 &k); };
#pragma code_seg(".text$0078E960")
bool FUN_0078e960_0078E960(unsigned a, unsigned b, unsigned k, M78_0078E960 *m)
{
    K78_0078E960 t; t.v = k;
    m->insert(t);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude

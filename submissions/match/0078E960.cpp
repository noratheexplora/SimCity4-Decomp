struct K78 { unsigned v; };
struct P78 { void *it; bool ok; };
struct M78 { P78 insert(const K78 &k); };
#pragma code_seg(".text$0078E960")
bool FUN_0078e960(unsigned a, unsigned b, unsigned k, M78 *m)
{
    K78 t; t.v = k;
    m->insert(t);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude

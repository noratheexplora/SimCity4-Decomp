struct G118Bank_004E1840 { virtual void v0(); virtual void Rel1(); virtual void Rel2(); int GetHandle4ed900(); };
struct G118Node_004E1840 { G118Node_004E1840 *next, *prev; G118Bank_004E1840 *data; };
void __cdecl F90cf63_118(void *);
extern void (__cdecl *DAT_00b107e0)(int);
struct G118Lst_004E1840 {
    G118Node_004E1840 *node;
    G118Node_004E1840 *begin() { return node->next; }
    G118Node_004E1840 *end() { return node; }
    bool empty() { return begin() == end(); }
    G118Bank_004E1840 *&front() { return begin()->data; }
    void pop_front() {
        G118Node_004E1840 *n = begin();
        G118Node_004E1840 *nx = n->next, *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        F90cf63_118(n);
    }
};
struct G118L_004E1840 {
    char pad[0x138];
    G118Lst_004E1840 lst;
    void F();
};
#pragma code_seg(".text$004E1840")
void G118L_004E1840::F()
{
    while (!lst.empty()) {
        G118Bank_004E1840 *b = lst.front();
        if (b) b->Rel1();
        lst.pop_front();
        DAT_00b107e0(b->GetHandle4ed900());
        b->Rel2();
        b->Rel2();
    }
}
#pragma code_seg()

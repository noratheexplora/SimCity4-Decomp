void __cdecl RZFree_90CF63_00474350(void *p);
void __cdecl Del_5E5620_00474350(void *p);
struct IObj474_00474350 { virtual void v0_00474350(); virtual void v1_00474350(); virtual void Release(); };
struct C474350_00474350;
struct Node474_00474350 { Node474_00474350 *next, *prev; C474350_00474350 *val; };
struct List474_00474350 {
    Node474_00474350 *head;
    ~List474_00474350();
    bool empty() const { return head->next == head; }
    C474350_00474350 *&front() { return head->next->val; }
    void pop_front() { Node474_00474350 *n = head->next; Node474_00474350 *nx = n->next; Node474_00474350 *pv = n->prev; pv->next = nx; nx->prev = pv; RZFree_90CF63_00474350(n); }
};
struct Buf474_00474350 { virtual void v0_00474350(); void *p; ~Buf474_00474350() { if (p) RZFree_90CF63_00474350(p); } };
struct C474350_00474350 {
    List474_00474350 *list; IObj474_00474350 *obj; Buf474_00474350 buf; char pad[0x2c - 0x10]; bool active;
    ~C474350_00474350();
};
#pragma code_seg(".text$00474350")
C474350_00474350::~C474350_00474350()
{
    if (active) {
        if (obj) obj->Release();
        while (!list->empty()) {
            C474350_00474350 *c = list->front();
            if (c) { c->~C474350_00474350(); Del_5E5620_00474350(c); }
            list->pop_front();
        }
        List474_00474350 *l = list;
        if (l) { l->~List474_00474350(); Del_5E5620_00474350(l); }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

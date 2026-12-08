void __cdecl RZFree_90CF63(void *p);
void __cdecl Del_5E5620(void *p);
struct IObj474 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct C474350;
struct Node474 { Node474 *next, *prev; C474350 *val; };
struct List474 {
    Node474 *head;
    ~List474();
    bool empty() const { return head->next == head; }
    C474350 *&front() { return head->next->val; }
    void pop_front() { Node474 *n = head->next; Node474 *nx = n->next; Node474 *pv = n->prev; pv->next = nx; nx->prev = pv; RZFree_90CF63(n); }
};
struct Buf474 { virtual void v0(); void *p; ~Buf474() { if (p) RZFree_90CF63(p); } };
struct C474350 {
    List474 *list; IObj474 *obj; Buf474 buf; char pad[0x2c - 0x10]; bool active;
    ~C474350();
};
#pragma code_seg(".text$00474350")
C474350::~C474350()
{
    if (active) {
        if (obj) obj->Release();
        while (!list->empty()) {
            C474350 *c = list->front();
            if (c) { c->~C474350(); Del_5E5620(c); }
            list->pop_front();
        }
        List474 *l = list;
        if (l) { l->~List474(); Del_5E5620(l); }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

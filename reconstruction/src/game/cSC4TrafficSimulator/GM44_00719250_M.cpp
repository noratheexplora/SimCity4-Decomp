void* __cdecl G44New(unsigned n);
struct G44P { G44P(int a); char d[0x2c]; };
struct G44Node { G44Node* next; G44Node* prev; G44P p; };
struct G44L { G44Node* head; void Ins(int a); };
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$00719250")
void G44L::Ins(int a) {
    G44Node* h = head;
    G44Node* n = (G44Node*)G44New(0x34);
    new (&n->p) G44P(a);
    G44Node* pr = h->prev; n->next = h; n->prev = pr; pr->next = n; h->prev = n;
}
#pragma code_seg()

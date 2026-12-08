//@@block 00692C70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LI69 { int months; int years; int a; int b; int c; int d; int e; int f; };
struct LV69 {
    LI69* b; LI69* e; LI69* c;
    LI69* erase(LI69* f, LI69* l);
    void ins(LI69* pos, const LI69* x, char* tag, unsigned n, bool atend);
    __forceinline void push_back(const LI69& x) {
        if (e != c) { if (e) *e = x; ++e; }
        else { char tag; ins(e, &x, &tag, 1, true); }
    }
};
struct LN69 { LN69* next; LN69* prev; int m; int y; int f10; int f14; char p[0x30 - 0x18]; int f30; int f34; int f38; int f3c; };
struct Sim69 { V4 V1 V1 virtual void GetDate(int* y, int* m, int a, int b, int c); };
extern Sim69* g_b43d5c;
struct BS69 { char p[0x780]; LN69* loans; void GetAllLoans(LV69* out); };
#pragma code_seg(".text$00692C70")
void BS69::GetAllLoans(LV69* out)
{
    out->erase(out->b, out->e);
    LN69* head = loans;
    for (LN69* n = head->next; n != head; n = n->next) {
        LI69 li;
        li.a = n->f10;
        li.b = n->f14;
        li.e = n->f30;
        li.f = n->f34;
        int y, m;
        g_b43d5c->GetDate(&y, &m, 0, 0, 0);
        int dy = n->y - y;
        int dm = n->m - m;
        if (dm < 0) { dy--; dm += 12; }
        li.years = dy;
        li.months = dm;
        li.c = n->f38;
        li.d = n->f3c;
        out->push_back(li);
    }
}
#pragma code_seg()







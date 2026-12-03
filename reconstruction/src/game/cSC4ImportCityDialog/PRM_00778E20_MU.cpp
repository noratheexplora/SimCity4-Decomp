//@@block 00778E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* FUN_0090cf54_00778E20(int n);
void FUN_0090cf63_00778E20(void* p);
template <class T> struct W_prmw_00778E20 { T v; W_prmw_00778E20() {} W_prmw_00778E20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00778E20 &operator=(T x) { v = x; return *this; } };
struct Str_00778E20 {
    int vt; char* b; char* e; char* cap; int len;
    __forceinline Str_00778E20() {
        b = 0; e = 0; cap = 0;
        char* p = (char*)FUN_0090cf54_00778E20(8);
        cap = p + 8; b = p; e = p;
        *p = 0;
        vt = 0xa80810;
        len = 0;
    }
    __forceinline ~Str_00778E20() { vt = 0xa80810; if (b != 0) FUN_0090cf63_00778E20(b); }
};
struct Rec_00778E20 { W_prmw_00778E20<int> a; int b; int c; Str_00778E20 s; };
struct RecRaw_00778E20 { void FUN_00778b00(Rec_00778E20* r); };
struct City_00778E20 { V4 V1 virtual void GetRec(int* b, int* c); V1 virtual void GetXY(int* x, int* y); V16 V4 V1 V1 V1 virtual void GetAux(Str_00778E20* s); V1 virtual void GetName(Str_00778E20* s); };
struct CNode_00778E20 { CNode_00778E20* next; CNode_00778E20* prev; City_00778E20* data; };
struct LNode_00778E20 { LNode_00778E20* next; LNode_00778E20* prev; char val[0x20]; };
struct CList_00778E20 { CNode_00778E20* head; };
struct Tree_00778E20 { V16 V4 V4 virtual int Add(int a, int b, void* c, void* d); V4 V4 V1 V1 V1 virtual void SetCol(int item, int col, int w); };
struct Dlg_00778E20 {
    char p[0x1c]; int m1c; int m20; LNode_00778E20* m24; char q[0x48 - 0x28];
    int w0[4]; int w1[4];
    void FUN_00778e20(Tree_00778E20* t, CList_00778E20* l, void* a3, int a4, char a5);
};
#pragma code_seg(".text$00778E20")
void Dlg_00778E20::FUN_00778e20(Tree_00778E20* t, CList_00778E20* l, void* a3, int a4, char a5)
{
    int root = t->Add(0, -4, a3, 0);
    t->SetCol(root, 0, w0[0]);
    t->SetCol(root, 1, w0[1]);
    t->SetCol(root, 2, w0[2]);
    t->SetCol(root, 3, w0[3]);
    CNode_00778E20* end = l->head;
    for (CNode_00778E20* it = end->next; it != end; it = it->next)
    {
        City_00778E20* c = it->data;
        Str_00778E20 name;
        int x, y;
        c->GetXY(&x, &y);
        if (x == m1c && y == m20)
        {
            c->GetName(&name);
            Rec_00778E20 rec;
            rec.a = a4;
            c->GetRec(&rec.b, &rec.c);
            if (a5 != 0)
            {
                c->GetAux(&rec.s);
            }
            LNode_00778E20* head = m24;
            LNode_00778E20* n = (LNode_00778E20*)FUN_0090cf54_00778E20(0x28);
            RecRaw_00778E20* v = (RecRaw_00778E20*)n->val;
            if (v != 0)
            {
                v->FUN_00778b00(&rec);
            }
            LNode_00778E20* pv = head->prev;
            n->prev = pv;
            n->next = head;
            pv->next = n;
            head->prev = n;
            void* a_311 = m24->prev->val;
            int item = t->Add(root, -3, &name, a_311);
            t->SetCol(item, 0, w1[0]);
            t->SetCol(item, 1, w1[1]);
            t->SetCol(item, 2, w1[2]);
            t->SetCol(item, 3, w1[3]);
        }
    }
}
#pragma code_seg()

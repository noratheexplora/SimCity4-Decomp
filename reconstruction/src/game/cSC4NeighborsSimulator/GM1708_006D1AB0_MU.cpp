//@@block 006D1AB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Node_006D1AB0;
struct C {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual int f14();
    V1 V1 V1
    virtual C* f24();
    V4 V4 V1 V1 V1
    virtual void f54(void* l);
    V16 V4 V1
    virtual bool fac();
};
struct Node_006D1AB0 { Node_006D1AB0* next; Node_006D1AB0* prev; C* val; };
struct It { Node_006D1AB0* n; __forceinline It() {} __forceinline It(const It& o) { n = o.n; } };
struct List6D1_006D1AB0 {
    Node_006D1AB0* head;
    void clear();
    Node_006D1AB0* nalloc(int a, int b);
    It erase(It pos);
};
struct TList_006D1AB0 { Node_006D1AB0* head; void clear(); };
struct IA { V1 V1 V1 virtual void* fc(unsigned n); virtual void f10(void* p); };
struct Fw_006D1AB0 { V4 V1 virtual void f14(unsigned a, unsigned b, void* out); };
struct GS_006D1AB0 { V16 V16 V4 virtual C* f90(); };
Fw_006D1AB0* GetFw_006D1AB0();
extern GS_006D1AB0* g_gs_006D1AB0;
extern IA* g_a1_006D1AB0;
extern IA* g_a2_006D1AB0;
struct Ptr_006D1AB0 { IA* p; __forceinline Ptr_006D1AB0() { p = 0; } ~Ptr_006D1AB0(); };
__forceinline IA* A1_006D1AB0() {
    if (!g_a1_006D1AB0) {
        Ptr_006D1AB0 r;
        Fw_006D1AB0* f = GetFw_006D1AB0();
        if (f) f->f14(0x3ae4bea3, 0x3ae4beab, &r);
        g_a1_006D1AB0 = r.p;
    }
    return g_a1_006D1AB0;
}
__forceinline IA* A2_006D1AB0() {
    if (!g_a2_006D1AB0) {
        Ptr_006D1AB0 r;
        Fw_006D1AB0* f = GetFw_006D1AB0();
        if (f) f->f14(0x3ae4bea3, 0x3ae4beab, &r);
        g_a2_006D1AB0 = r.p;
    }
    return g_a2_006D1AB0;
}
struct X {
    V16 virtual void f40(void* l);
    void Run(List6D1_006D1AB0* list, char a2);
};
#pragma code_seg(".text$006D1AB0")
void X::Run(List6D1_006D1AB0* list, char a2) {
    list->clear();
    C* self = g_gs_006D1AB0->f90();
    if (self) self->AddRef();
    {
        Node_006D1AB0* pos = list->head;
        Node_006D1AB0* n = list->nalloc(1, 0);
        C** p = &n->val;
        if (p) {
            *p = self;
            if (self) self->AddRef();
        }
        Node_006D1AB0* pv = pos->prev;
        n->next = pos;
        n->prev = pv;
        pv->next = n;
        pos->prev = n;
        if (self) self->Release();
    }
    Node_006D1AB0* it = list->head->next;
    if (it != list->head) {
        do {
            C* city = it->val;
            TList_006D1AB0 tmp;
            tmp.head = 0;
            {
                Node_006D1AB0* h = (Node_006D1AB0*)A1_006D1AB0()->fc(0xc);
                h->next = h;
                h->prev = h;
                tmp.head = h;
            }
            if (city == self) f40(&tmp);
            else city->f54(&tmp);
            Node_006D1AB0* c;
            for (c = tmp.head->next; c != tmp.head; c = c->next) {
                C* v = c->val;
                switch (v->f14()) {
                case 1: case 2: case 3: case 6: case 7: case 8:
                case 9: case 10: case 11: case 12: {
                    C* w = v->f24();
                    if (w) {
                        w->AddRef();
                        Node_006D1AB0* hd = list->head;
                        Node_006D1AB0* f = hd->next;
                        while (f != hd && f->val != w) f = f->next;
                        w->Release();
                        if (f == list->head) {
                            w->AddRef();
                            Node_006D1AB0* pos = list->head;
                            Node_006D1AB0* m = (Node_006D1AB0*)A2_006D1AB0()->fc(0xc);
                            C** q = &m->val;
                            if (q) {
                                *q = w;
                                w->AddRef();
                            }
                            Node_006D1AB0* pv = pos->prev;
                            m->next = pos;
                            m->prev = pv;
                            pv->next = m;
                            pos->prev = m;
                            w->Release();
                        }
                    }
                    break;
                }
                }
            }
            it = it->next;
            tmp.clear();
            {
                Node_006D1AB0* h = tmp.head;
                A1_006D1AB0()->f10(h);
            }
        } while (it != list->head);
    }
    {
        It b;
        b.n = list->head->next;
        list->erase(b);
    }
    if (!a2) {
        Node_006D1AB0* n = list->head->next;
        while (n != list->head) {
            if (n->val->fac()) {
                n = n->next;
            } else {
                Node_006D1AB0* nx = n->next;
                Node_006D1AB0* pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                C* v = n->val;
                if (v) v->Release();
                A2_006D1AB0()->f10(n);
                n = nx;
            }
        }
    }
}
#pragma code_seg()

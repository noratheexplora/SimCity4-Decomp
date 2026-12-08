//@@block 006522F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void* FUN_0090cf54(unsigned n);
extern "C" void FUN_0090cf63(void* p);

struct G631Pt { int x; int z; };
struct G631Rect { int x0; int z0; int x1; int z1; };
struct G631V3 { float x; float y; float z; };
struct G631Vec { G631Pt* b; G631Pt* e; G631Pt* c; };

struct G631Unk {
    virtual char QI(unsigned id, void* out);
    virtual void AddRef();
    virtual void Release();
};
struct G631Occ : G631Unk {
    V4 V1
    virtual void GetPos(G631V3* out);
};
struct G631Pole : G631Unk {
    V1
    virtual int Count();
    virtual void GetPts(int i, G631Vec* out);
    virtual void Show(int on);
    virtual void* Item(int i);
    V4 V4
    virtual void Path(G631Pole* other, G631Vec* out);
    void RemoveConnection(G631Pole* other, int flag);
};
struct G631Wire : G631Unk {
    virtual void GetEnds(G631Pole** a, G631Pole** b, void* t);
    V1
    virtual void GetXZ(int* a, int* b);
};
struct G631ONode { G631ONode* next; G631ONode* prev; G631Occ* data; };
struct G631PNode { G631PNode* next; G631PNode* prev; G631Pole* data; };
struct G631WNode { G631WNode* next; G631WNode* prev; G631Wire* data; };
struct G631OList { G631ONode* head; void clear(); };
struct G631Mgr {
    V16 V1 V1 V1
    virtual void CellOf(float x, float z, int* cx, int* cz);
    V1
    virtual void Remove(void* id, int a, int b);
    V16 V1 V1
    virtual void Query(G631OList* out, G631Pt* a, G631Pt* b, int c, int d);
};
struct G631Alloc {
    V1 V1 V1
    virtual void* Allocate(unsigned n);
    virtual void Free(void* p);
};
struct G631Fw {
    V4 V1
    virtual void Query(unsigned a, unsigned b, void* out);
};
struct G631SP { G631Alloc* p; ~G631SP(); };
struct G631Tool {
    char pad[0x50];
    char f50;
    void Run(G631Rect rect, void* p);
    void FindNew(G631Rect r, int start, int end, int dir, G631Vec* v, G631Pole* a, void* b);
};
extern G631Alloc* DAT_00b207e4;
extern G631Mgr* DAT_00b43d0c;
extern "C" G631Fw* FUN_008793ec();

__forceinline G631Alloc* G631GetAlloc() {
    if (DAT_00b207e4 == 0) {
        G631SP tmp;
        tmp.p = 0;
        G631Fw* fw = FUN_008793ec();
        if (fw != 0) {
            fw->Query(0x3ae4bea3, 0x3ae4beab, &tmp);
        }
        DAT_00b207e4 = tmp.p;
    }
    return DAT_00b207e4;
}

#pragma code_seg(".text$006522F0")
void G631Tool::Run(G631Rect rect, void* p)
{
    if (p != 0)
    {
        G631Pt b;
        G631Pt a;
        f50 = 1;
        a.x = rect.x0;
        a.z = rect.z0;
        b.x = rect.x1;
        b.z = rect.z1;
        G631WNode* wires = (G631WNode*)FUN_0090cf54(0xc);
        wires->next = wires;
        wires->prev = wires;
        G631PNode* poles = (G631PNode*)FUN_0090cf54(0xc);
        poles->next = poles;
        poles->prev = poles;
        G631OList list;
        list.head = 0;
        G631ONode* h = (G631ONode*)G631GetAlloc()->Allocate(0xc);
        h->next = h;
        h->prev = h;
        list.head = h;
        list.clear();
        G631Mgr* mgr = DAT_00b43d0c;
        mgr->Query(&list, &a, &b, 0, -1);
        G631ONode* end = list.head;
        for (G631ONode* it = end->next; it != end; it = it->next)
        {
            G631Occ* occ = it->data;
            G631Pole* pole = 0;
            if (occ->QI(0xa8c86142, &pole))
            {
                G631V3 pos;
                occ->GetPos(&pos);
                int cx, cz;
                DAT_00b43d0c->CellOf(pos.x, pos.z, &cx, &cz);
                if (cx >= rect.x0 && cx <= rect.x1 && cz >= rect.z0 && cz <= rect.z1)
                {
                    int cnt = pole->Count();
                    for (int i = 0; i < cnt; i++)
                    {
                        G631Vec v;
                        v.b = 0;
                        v.e = 0;
                        v.c = 0;
                        pole->GetPts(i, &v);
                        int n = v.e - v.b;
                        if (n > 1)
                        {
                            int s, e, d;
                            if (!(v.b[0].x == cx && v.b[0].z == cz))
                            {
                                s = n - 1;
                                e = 0;
                                d = -1;
                            }
                            else
                            {
                                s = 1;
                                e = n;
                                d = 1;
                            }
                            FindNew(rect, s, e, d, &v, pole, pole->Item(i));
                        }
                        if (v.b != 0)
                        {
                            FUN_0090cf63(v.b);
                        }
                    }
                    G631PNode* nn = (G631PNode*)FUN_0090cf54(0xc);
                    G631Pole** q = &nn->data;
                    if (q != 0)
                    {
                        *q = pole;
                    }
                    G631PNode* prev = poles->prev;
                    nn->next = poles;
                    nn->prev = prev;
                    prev->next = nn;
                    poles->prev = nn;
                }
                else
                {
                    pole->Release();
                }
            }
            else
            {
                G631Wire* w = 0;
                if (occ->QI(0xc98f3b24, &w))
                {
                    G631Pole* pA;
                    G631Pole* pB;
                    G631Wire* c_67 = w;
                    c_67->GetEnds(&pA, &pB, &p);
                    G631WNode* n = wires->next;
                    G631WNode* c_237 = wires;
                    if (n != c_237)
                    {
                        do
                        {
                            G631Pole* a2;
                            G631Pole* b2;
                            G631Pole* c_73 = a2;
                            n->data->GetEnds(&a2, &b2, &p);
                            if (a2 != 0)
                            {
                                a2->Release();
                            }
                            if (b2 != 0)
                            {
                                b2->Release();
                            }
                            if (pA == a2 || pB == a2 || pA == b2 || pB == b2)
                            {
                                goto dup;
                            }
                            n = n->next;
                        }
                        while (n != c_237);
                    }
                    {
                        G631WNode* nn = (G631WNode*)FUN_0090cf54(0xc);
                        G631Wire** q = &nn->data;
                        if (q != 0)
                        {
                            *q = c_67;
                        }
                        G631WNode* prev = c_237->prev;
                        nn->next = c_237;
                        nn->prev = prev;
                        prev->next = nn;
                        c_237->prev = nn;
                    }
                    goto rel;
                    dup:
                    c_67->Release();
                    rel:
                    if (pA != 0)
                    {
                        pA->Release();
                    }
                    if (pB != 0)
                    {
                        pB->Release();
                    }
                }
            }
            occ->Release();
        }
        for (G631WNode* wn = wires->next; wn != wires; wn = wn->next)
        {
            G631Wire* w = wn->data;
            G631Pole* pA;
            G631Pole* pB;
            if (pA != 0 && pB != 0)
            {
                for (G631PNode* pn = poles->next; pn != poles; pn = pn->next)
                {
                    if (pn->data == pA || pn->data == pB)
                    {
                        goto skip;
                    }
                }
                {
                    G631Vec v;
                    v.b = 0;
                    v.e = 0;
                    v.c = 0;
                    pA->Path(pB, &v);
                    G631Pt* c_68 = v.b;
                    long n = v.e - c_68;
                    if (n > 1)
                    {
                        int ax, az;
                        w->GetXZ((&ax), &az);
                        long i;
                        for (i = 0; i < n; ++i)
                        {
                            if (c_68[i].x == ax)
                            {
                                G631Pt* c_18 = *(G631Pt* volatile*)&c_68;
                                if (c_18[i].z == az)
                                {
                                    goto found;
                                }
                            }
                        }
                        goto done;
                        found:
                        pA->RemoveConnection(pB, 0);
                        done:
                        pB->RemoveConnection(pA, 0);
                        FindNew(rect, i, n, 1, &v, pA, pB);
                        FindNew(rect, i, n, -1, &v, pB, pA);
                        ;
                    }
                    if (c_68 != 0)
                    {
                        FUN_0090cf63(c_68);
                    }
                }
            }
            w->GetEnds(&pA, &pB, &p);
            if (pA != 0)
            {
                pA->Release();
            }
            skip:
            if (pB != 0)
            {
                pB->Release();
            }
            w->Release();
        }
        G631PNode* pn2 = poles->next;
        while (pn2 != poles)
        {
            G631Pole* o = pn2->data;
            o->Show(1);
            mgr->Remove((char*)o + 8, 1, 0);
            o->Release();
            pn2 = pn2->next;
        }
        list.clear();
        {
            G631ONode* lh = list.head;
            G631GetAlloc()->Free(lh);
        }
        {
            G631PNode* c = poles->next;
            while (c != (*(G631PNode* volatile*)&poles))
            {
                G631PNode* t = c;
                c = c->next;
                FUN_0090cf63(t);
            }
            poles->next = poles;
            poles->prev = poles;
            FUN_0090cf63(poles);
        }
        {
            G631WNode* c = wires->next;
            while (c != wires)
            {
                G631WNode* t = c;
                c = c->next;
                FUN_0090cf63(t);
            }
            wires->next = wires;
            wires->prev = wires;
            FUN_0090cf63(wires);
        }
    }
}
#pragma code_seg()

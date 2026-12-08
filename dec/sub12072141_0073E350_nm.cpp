//@@block 0073E350
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Node { Node* next; Node* prev; int v; };
struct TexB { char pad[0x28]; char b28; };
struct TexInfo { char pad[0x14]; bool b14; char pad2[0x7]; TexB* p20; };
struct Cell { W_prmw<float> h; char pad[0x20]; };
struct Box { int x0, z0, x1, z1; };
struct Terrain {
    V4 V4 V1 V1 virtual void Coord(int, int*, int*);
    char pad[0x68];
    Cell* cells;
    char Tex(int, int, TexInfo*);
};
extern void* FUN_0090cf54(unsigned);
extern void FUN_0090cf63(void*);
extern float DAT_00b0d5dc;
__forceinline const float& MaxF(const float& a, const float& b) { return a < b ? b : a; }
__forceinline void Destroy(Node* h) {
    Node* n = h->next;
    while (n != h) {
        Node* d = n;
        n = n->next;
        FUN_0090cf63(d);
    }
    h->next = h;
    h->prev = h;
    FUN_0090cf63(h);
}
struct STEWater {
    char pad[0x14];
    Terrain* t;
    Cell* cells;
    int Find(int);
    int Basin(int, float, float, Node**, Node**, Node**);
    void Run(int, TexInfo*, Box*, float);
};
#pragma code_seg(".text$0073E350")
void STEWater::Run(int a1, TexInfo* info, Box* box, float a4)
{
    box->z1 = 0x80000000;
    box->x1 = 0x80000000;
    box->z0 = 0x7fffffff;
    box->x0 = 0x7fffffff;
    int idx = Find(a1);
    int x, z;
    t->Coord(idx, &x, &z);
    {
        TexB* c_100 = info->p20;
        if (t->Tex(x, z, info) && info->b14 != c_100->b28)
        {
            float w = cells[idx].h;
            float zero = 0.0f;
            float g0 = (t->cells)[idx].h;
            float surf = g0 + MaxF(w, zero);
            float top2 = surf + a4;
            Node* n1 = (Node*)FUN_0090cf54(0xc);
            Node*  l1 = n1;
            Node* hl1 = n1;
            n1->next = n1;
            Node* c_16 = n1;
            c_16->prev = c_16;
            Node* n2 = (Node*)FUN_0090cf54(0xc);
            Node* l2 = n2;
            n2->next = n2;
            n2->prev = n2;
            {
                Node* c_95 = n2;
                Node* hl2 = c_95;
                float top = top2;
                Node* l3 = (Node*)FUN_0090cf54(0xc);
                l3->next = l3;
                l3->prev = l3;
                {
                    Node* hl3 = l3;
                    Node** a_62 = &hl2;
                    Node** a_851 = &hl3;
                    {
                        Node** a_506 = &hl1;
                        Basin(idx, surf, top2, a_506, a_62, a_851);
                    }
                    Node* n = l3->next;
                    if (n != l3)
                    {
                        do
                        {
                            int x2, z2;
                            int* a_237 = &z2;
                            t->Coord(n->v, &x2, a_237);
                            Terrain* c_201 = t;
                            if (!c_201->Tex(x2, z2, info))
                            {
                                top = surf;
                                break;
                                Basin(idx, surf, surf, &hl1, &hl2, &hl3);
                            }
                            if (info->b14 == c_100->b28)
                            {
                                top = surf;
                                break;
                                Basin(idx, surf, surf, &hl1, &hl2, &hl3);
                            }
                            n = n->next;
                        }
                        while (n != l3);
                    }
                }
                Node* c_138 = l1->next;
                {
                    Node* m = c_138;
                    if (l1 != m)
                    {
                        do
                        {
                            int v;
                            Cell*  g = &(t->cells)[v];
                            Cell* c = &cells[v];
                            if (c->h + g->h < top)
                            {
                                c->h = top - g->h;
                                if (c->h > DAT_00b0d5dc)
                                {
                                    c->h = DAT_00b0d5dc;
                                }
                                int* a_201 = &z;
                                t->Coord(v, &x, a_201);
                                if (x < box->x0)
                                {
                                    box->x0 = x;
                                }
                                if (x > box->x1)
                                {
                                    box->x1 = x;
                                }
                                if (z < box->z0)
                                {
                                    box->z0 = z;
                                }
                                if (z > box->z1)
                                {
                                    box->z1 = z;
                                }
                            }
                            v = m->v;
                            m = m->next;
                        }
                        while (m != l1);
                    }
                }
                Destroy(l3);
            }
            Destroy(l2);
            Destroy(l1);
        }
    }
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 0073E350
// cleaner: volatile removed (automatic)

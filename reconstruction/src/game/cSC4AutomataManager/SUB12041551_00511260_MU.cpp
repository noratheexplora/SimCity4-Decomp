#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3f_00511260 { float x, y, z; V3f_00511260() {} V3f_00511260(const float& v) : x(v), y(v), z(v) {} };
extern float DAT_00b21ba4_00511260;
struct Aut_00511260 { V4 V1 V1 V1 virtual void Pos(V3f_00511260*); };
struct Tab_00511260;
struct NodeA_00511260 { NodeA_00511260* next; Aut_00511260* val; };
struct ItA_00511260 {
    NodeA_00511260* n; Tab_00511260* t;
    NodeA_00511260* FUN_0053dcf0();
    __forceinline void inc() { NodeA_00511260* x = n->next; n = x ? x : FUN_0053dcf0(); }
};
void FUN_0090cf63_00511260(void*);
struct Tab_00511260 {
    int h; void* b; void* e; void* c; int n;
    void FUN_00829bc0_00511260(int);
    void FUN_004b0390(ItA_00511260*);
    void FUN_008eba60_00511260();
    __forceinline Tab_00511260() { b = 0; e = 0; c = 0; n = 0; FUN_00829bc0_00511260(100); }
    __forceinline ~Tab_00511260() { FUN_008eba60_00511260(); if (b) FUN_0090cf63_00511260(b); }
};
float FUN_005d6f90_00511260(V3f_00511260*, V3f_00511260*);
struct AM_00511260 {
    V16 V4 V1 V1 virtual char Chase_00511260(Aut_00511260*, Aut_00511260*);
    V4 V4 V1 virtual char GetAll_00511260(unsigned, Tab_00511260*);
    virtual void FreeAll_00511260(Tab_00511260*);
    char F(unsigned type, float rad, Aut_00511260* tg, char multi);
};
#pragma code_seg(".text$00511260")
char AM_00511260::F(unsigned type, float rad, Aut_00511260* tg, char multi)
{
    char res = 0;
    if (tg)
    {
        V3f_00511260 a(DAT_00b21ba4_00511260);
        V3f_00511260 b(DAT_00b21ba4_00511260);
        tg->Pos(&b);
        Tab_00511260 tab;
        if (GetAll_00511260(type, &tab))
        {
            ItA_00511260 it;
            if (multi)
            {
                float r2 = rad * rad;
                {
                    ItA_00511260 t;
                    tab.FUN_004b0390(&t);
                    it = t;
                }
                NodeA_00511260* n = it.n;
                while (n)
                {
                    Aut_00511260* x = it.n->val;
                    x->Pos(&a);
                    if (FUN_005d6f90_00511260(&a, &b) < r2)
                    {
                        Chase_00511260(x, tg);
                        res = 1;
                    }
                    n = n->next;
                    if (!n)
                        n = it.FUN_0053dcf0();
                    it.n = n;
                }
            }
            else
            {
                float best = rad * rad;
                Aut_00511260* bestA = 0;
                {
                    ItA_00511260 t;
                    tab.FUN_004b0390(&t);
                    it = t;
                }
                NodeA_00511260* n = it.n;
                if (n)
                {
                    do
                    {
                        Aut_00511260* x = n->val;
                        x->Pos(&a);
                        float d = FUN_005d6f90_00511260(&a, &b);
                        if (d < best)
                        {
                            best = d;
                            bestA = x;
                        }
                        n = n->next;
                        if (!n)
                            n = it.FUN_0053dcf0();
                        it.n = n;
                    } while (n);
                    if (bestA)
                        res = Chase_00511260(bestA, tg);
                }
            }
            FreeAll_00511260(&tab);
        }
    }
    return res;
}
#pragma code_seg()
// submitted: draft1-b; model claude-opus-5-5

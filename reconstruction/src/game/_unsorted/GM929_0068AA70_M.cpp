//@@block 0068AA70
struct Nd1 { char c; Nd1* parent; Nd1* left; Nd1* right; int val; };
struct Tr1 { Nd1* head; int size; int pad; };
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
char __cdecl FUN_00675170(int, Tr1*);
struct TC_0066f6f0_1 { void FUN_0066f6f0(Nd1*); };
struct TC_0051ca60_1 { int pad; int* fin; int* cap; void FUN_0051ca60(int*, int*, char*, int, int); };
struct S1 { char pad[0xfc]; int src; TC_0051ca60_1 v; void F(); };
#pragma code_seg(".text$0068AA70")
void S1::F()
{
    Tr1 t;
    t.head = 0;
    t.head = (Nd1*)FUN_0090cf54(0x28);
    t.size = 0;
    t.head->c = 0;
    t.head->parent = 0;
    t.head->left = t.head;
    t.head->right = t.head;
    if (FUN_00675170(src, &t))
    {
        Nd1* n = t.head->left;
        if (n != t.head)
        {
            TC_0051ca60_1* vp = (TC_0051ca60_1*)((char*)this + 0x100);
            do
            {
                int* e = vp->fin;
                const int& v = n->val;
                if (e != vp->cap)
                {
                    if (e)
                    {
                        *e = v;
                    }
                    vp->fin++;
                }
                else
                {
                    char tmp;
                    vp->FUN_0051ca60(e, (int*)&v, &tmp, 1, 1);
                }
                Nd1* p = n;
                if (n->right != 0)
                {
                    p = n->right;
                    while (p->left != 0)
                        p = p->left;
                }
                else
                {
                    Nd1* y = n->parent;
                    while (p == y->right)
                    {
                        p = y;
                        y = y->parent;
                    }
                    if (p->right != y)
                        p = y;
                }
                n = p;
            }
            while (n != t.head);
        }
    }
    if (t.size != 0)
    {
        ((TC_0066f6f0_1*)&t)->FUN_0066f6f0(t.head->parent);
        t.head->left = t.head;
        t.head->parent = 0;
        t.head->right = t.head;
        t.size = 0;
    }
    if (t.head)
    {
        FUN_0090cf63(t.head);
    }
}
#pragma code_seg()





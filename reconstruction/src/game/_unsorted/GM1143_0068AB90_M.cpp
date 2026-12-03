//@@block 0068AB90
struct Nd0 { char c; Nd0* parent; Nd0* left; Nd0* right; char val; };
struct Tr0 { Nd0* head; int size; int pad; };
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
char __cdecl FUN_006750f0(int, Tr0*);
struct TC_0066f6a0_1 { void FUN_0066f6a0(Nd0*); };
struct TC_00461a10_1 { int pad; char* fin; char* cap; void FUN_00461a10(char*, char*, char*, int, int); };
struct S0 { char pad[0xfc]; int src; TC_00461a10_1 v; void F(); };
#pragma code_seg(".text$0068AB90")
void S0::F()
{
    Tr0 t;
    t.head = 0;
    t.head = (Nd0*)FUN_0090cf54(0x28);
    t.size = 0;
    t.head->c = 0;
    t.head->parent = 0;
    t.head->left = t.head;
    t.head->right = t.head;
    if (FUN_006750f0(src, &t))
    {
        Nd0* n = t.head->left;
        if (n != t.head)
        {
            do
            {
                TC_00461a10_1* vp = (TC_00461a10_1*)((char*)this + 0x100);
                char* e = vp->fin;
                char* sv = &n->val;
                if (e != vp->cap)
                {
                    if (e)
                    {
                        *e = *sv;
                    }
                    vp->fin++;
                }
                else
                {
                    char tmp;
                    vp->FUN_00461a10(e, sv, &tmp, 1, 1);
                }
                Nd0* x = n;
                if (n->right != 0)
                {
                    x = n->right;
                    while (x->left != 0)
                    {
                        x = x->left;
                    }
                }
                else
                {
                    Nd0* p = n->parent;
                    if (n == p->right)
                    {
                        do
                        {
                            x = p;
                            p = p->parent;
                        }
                        while (x == p->right);
                    }
                    if (x->right != p)
                    {
                        x = p;
                    }
                }
                n = x;
            }
            while (n != t.head);
        }
    }
    if (t.size != 0)
    {
        ((TC_0066f6a0_1*)&t)->FUN_0066f6a0(t.head->parent);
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










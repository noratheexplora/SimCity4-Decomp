//@@block 00693D30
void __cdecl Free15(void* p);
struct STN15 { int col; STN15* parent; STN15* left; STN15* right; };
struct ST15 { STN15* hdr; unsigned cnt; void erase(STN15* x); };
struct N15 { int col; N15* parent; N15* left; N15* right; int key; char p[8]; void* svt; char* sb; char* se; char* sc; int sz; char p2[0x10]; ST15 tr; };
struct T15 { void erase(N15* x); };
#pragma code_seg(".text$00693D30")
void T15::erase(N15* x)
{
    while (x)
    {
        erase(x->right);
        N15* y = x->left;
        ST15* t = &x->tr;
        if (t->cnt)
        {
            STN15* s = t->hdr->parent;
            while (s)
            {
                t->erase(s->right);
                STN15* z = s->left;
                Free15(s);
                s = z;
            }
            t->hdr->left = t->hdr;
            t->hdr->parent = 0;
            t->hdr->right = t->hdr;
            t->cnt = 0;
        }
        if (t->hdr) Free15(t->hdr);
        *(void * volatile *)&x->svt = (void*)0xa80810;
        { char *q = *(char * volatile *)&x->sb; if (q) Free15(q); }
        Free15(x);
        x = y;
    }
}
#pragma code_seg()










//@@block 005D7E20
struct Tex_5D7E { void Release(); };
struct Obj_5D7E { virtual void a0(); virtual void a1(); virtual void Release(); };
struct N_5D7E { N_5D7E* next; N_5D7E* prev; Tex_5D7E* tex; Obj_5D7E* obj; int size; char flag; };
void FUN_0090cf63(void*);
struct C_5D7E { char p[0x34]; N_5D7E* head; int lim; int cur; unsigned last; int count; char F(unsigned t); };
#pragma code_seg(".text$005D7E20")
char C_5D7E::F(unsigned t)
{
    if (last > t)
    {
        last = t;
    }
    if (t - last > 50)
    {
        last = t;
        if (cur > lim)
        {
            float c = (float)cur;
            float l = (float)lim;
            if (c / l > 1.1f)
            {
                l = c - l * 0.1f;
            }
            int target = (int)l;
            N_5D7E* h = head;
            N_5D7E* n = h->next;
            while (n != h && cur > target)
            {
                if (!n->flag)
                {
                    n->tex->Release();
                    n->obj->Release();
                    cur -= n->size;
                    N_5D7E* nx = n->next;
                    N_5D7E* pv = n->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    FUN_0090cf63(n);
                    n = nx;
                    count--;
                }
                else
                {
                    n->flag = 0;
                    n = n->next;
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()

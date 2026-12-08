//@@block 004750F0
struct Q1Obj;
struct Q1LNode { Q1LNode* next; Q1LNode* prev; Q1Obj* val; };
struct Q1List { Q1LNode* head; };
struct Q1Obj { Q1List* kids; char pad[0x28]; char flag; };
typedef bool (__cdecl *Q1Pred)(Q1Obj*, int);
void* __cdecl FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void*);
struct Q1Deque {
    Q1Obj** s_cur; Q1Obj** s_first; Q1Obj** s_last; Q1Obj*** s_node;
    Q1Obj** f_cur; Q1Obj** f_first; Q1Obj** f_last; Q1Obj*** f_node;
    Q1Obj*** map; unsigned int map_size;
    bool FUN_00745980(unsigned int);
    void FUN_006266e0(Q1Obj* const&);
    char FUN_006db4a0(unsigned int, bool);
    __forceinline void pushv(Q1Obj* const& x) {
        if (f_cur != f_last - 1) { if (f_cur) *f_cur = x; ++f_cur; }
        else {
            if (map_size - (unsigned int)(f_node - map) < 2) FUN_006db4a0(1, false);
            *(f_node + 1) = (Q1Obj**)FUN_0090cf54(0x80);
            if (f_cur) *f_cur = x;
            ++f_node; f_first = *f_node; f_last = f_first + 32; f_cur = f_first;
        }
    }
    __forceinline void destroy() {
        if (map) {
            for (Q1Obj*** n = s_node; n < f_node + 1; ++n)
                if (*n) FUN_0090cf63(*n);
            FUN_0090cf63(map);
        }
    }
};
#pragma code_seg(".text$004750F0")
bool __stdcall FUN_004750f0(Q1Obj* root, Q1Pred pred, int arg)
{
    Q1Deque q;
    q.s_cur = 0;
    q.s_first = 0;
    q.s_last = 0;
    q.s_node = 0;
    q.f_cur = 0;
    q.f_first = 0;
    q.f_last = 0;
    q.f_node = 0;
    q.map = 0;
    q.map_size = 0;
    q.FUN_00745980(0);
    if (root != 0)
    {
        Q1Obj **c_191;
        if (q.f_cur != q.f_last - 1)
        {
            if (q.f_cur != 0)
            {
                *q.f_cur = root;
            }
            ++q.f_cur;
        }
        else
        {
            q.FUN_006266e0(root);
        }
        Q1Obj** c_222 = q.f_cur;
        c_191 = (c_222);
        while (c_191 != q.s_cur)
        {
            Q1Obj* o = *q.s_cur;
            if (q.s_cur != q.s_last - 1)
            {
                ++q.s_cur;
            }
            else
            {
                if (q.s_first)
                {
                    FUN_0090cf63(q.s_first);
                }
                ++q.s_node;
                q.s_first = *q.s_node;
                q.s_last = q.s_first + 32;
                q.s_cur = q.s_first;
            }
            if (!pred(o, arg))
            {
                q.destroy();
                return false;
            }
            if (o->flag == 1 && o->kids)
            {
                Q1LNode* head = o->kids->head;
                Q1LNode* n = head->next;
                if (n != head)
                {
                    do
                    {
                        Q1Obj* v = n->val;
                        if ((c_222) == q.f_last - 1)
                        {
                            ++q.f_node;
                            if (q.map_size - (unsigned int)(q.f_node - q.map) < 2)
                            {
                                q.FUN_006db4a0(1, false);
                            }
                            if ((q.f_cur) != 0)
                            {
                                *(c_222) = v;
                            }
                            *(q.f_node + 1) = (Q1Obj**)FUN_0090cf54(0x80);
                            q.f_first = *q.f_node;
                            Q1Obj** c_3 = *(Q1Obj** volatile*)&q.f_first;
                            q.f_last = q.f_first + 32;
                            (c_222) = q.f_first;
                            n = n->next;
                            continue;
                        }
                        n = n->next;
                        if (((c_222)))
                        {
                            *((c_222)) = v;
                        }
                        ++((c_222));
                    }
                    while (head != n);
                }
            }
        }
    }
    q.destroy();
    return true;
}
#pragma code_seg()

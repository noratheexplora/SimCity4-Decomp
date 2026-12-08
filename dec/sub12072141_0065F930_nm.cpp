//@@block 0065F930
void FUN_0090cf63(void*);
struct G65_Node { G65_Node* next; G65_Node* prev; int a, b, c; float f; };
struct G65_T1 { int x; int b; float lo; float hi; };
struct G65_T2 { int a; int c; float lo; float hi; };
struct G65_C {
    char p0[0x44]; G65_Node* head;
    char M1(G65_T1*);
    char M2(G65_T2*);
    bool Remove(int id, float r);
};
#pragma code_seg(".text$0065F930")
bool G65_C::Remove(int id, float r)
{
    G65_T1 t;
    G65_Node* n = head->next;
    while (n != head)
    {
        unsigned x = n->a;
        int b = n->b;
        char ok;
        if (x == id)
        {
            L1:
            x = n->c;
            t.x = x;
            t.lo = -n->f - r;
            t.b = b;
            t.hi = n->f - r;
            ok = M1(&t);
        }
        else
        {
            if (b != id)
            {
                G65_Node* c_61 = *(G65_Node* *)&n->next;
                continue;
                if (n->c == id)
                {
                    goto L1;
                }
                G65_Node* n_ip40 = c_61;
            }
            else
            {
                G65_T2 t2;
                t2.a = x;
                t2.c = n->c;
                t2.lo = r + r - n->f;
                t2.hi = r + r + n->f;
                ok = M2(&t2);
            }
        }
        G65_Node* pv = n->prev;
        if (!ok)
        {
            return false;
        }
        G65_Node* nx = n->next;
        n = n->next;
        pv->next = nx;
        nx->prev = pv;
        FUN_0090cf63(n);
    }
    return true;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0065F930
// cleaner: volatile removed (automatic)

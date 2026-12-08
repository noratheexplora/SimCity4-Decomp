//@@block 00748040
struct Rect6 { int x0, y0, x1, y1; bool IsValid() const { return x0 <= x1 && y0 <= y1; } };
struct Node6 { Node6* next; Node6* prev; Rect6 r; };
struct Area6 { int x0, y0, x1, y1, a, b; };
struct List6 { Node6* head; void Add(Area6* a); };
struct Self6 { char pad[0x1c0]; List6 list; void Merge(Rect6* r); };
void __cdecl FUN_0090cf63(void* p);
#pragma code_seg(".text$00748040")
void Self6::Merge(Rect6* r)
{
    List6 *L;
    if (r->IsValid())
    {
        Area6 A;
        A.y0 = r->y0;
        {
            int x1 = r->x1;
            int y1 = r->y1;
            A.a = 0;
            A.b = 0;
            L = &list;
            Node6* n = L->head->next;
            A.x1 = x1;
            A.y1 = y1;
            if (n != L->head)
            {
                A.x1 = x1;
                do
                {
                    if (n->r.x1 < A.x0 || n->r.x0 > x1 || n->r.y1 < A.y0 || n->r.y0 > y1)
                    {
                        n = n->next;
                    }
                    else
                    {
                        if (A.x0 >= n->r.x0)
                        {
                            A.x0 = n->r.x0;
                        }
                        if (A.y0 >= n->r.y0)
                        {
                            A.y0 = n->r.y0;
                        }
                        if (x1 <= n->r.x1)
                        {
                            x1 = n->r.x1;
                        }
                        if (y1 <= n->r.y1)
                        {
                            y1 = n->r.y1;
                        }
                        {
                            Node6* pv = n->prev;
                            Node6* nx = n->next;
                            Node6* n_ip1221 = n->next;
                            Node6* c_1393 = *(Node6* volatile*)&nx->prev;
                            nx->prev = pv;
                            pv->next = nx;
                            FUN_0090cf63(n_ip1221);
                        }
                    }
                }
                while (n != (*(Node6* volatile*)&L->head));
                A.y1 = y1;
            }
        }
        {
            Area6 A_s1;
            L->Add(&A_s1);
        }
        A.x0 = r->x0;
    }
}
#pragma code_seg()

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G59Q_N { G59Q_N *next; G59Q_N *prev; unsigned v; };
struct G59Q_H { G59Q_N *next; W_prmw<int> cnt; };
struct G59Q_L { G59Q_N *cur; G59Q_H *head; void F0072C810(const int *p); };
void *__cdecl G59Q_new_90cf54(unsigned);
#pragma code_seg(".text$0072C810")
void G59Q_L::F0072C810(const int *p)
{
    G59Q_N *c_14;
    if (head)
    {
        G59Q_H *c_37;
        c_37 = head;
        G59Q_N *pos = *(G59Q_N **)c_37;
        {
            G59Q_N *c;
            c = cur;
            if (c != pos)
            {
                cur = c->prev;
                pos = c->next;
            }
        }
        {
            G59Q_N *n = (G59Q_N *)G59Q_new_90cf54(12);
            if (&n->v)
            {
                n->v = *p;
            }
            G59Q_N *t = pos->prev;
            G59Q_N * *ps_prev = &n->prev;
            *ps_prev = t;
            {
                G59Q_N * c_122 = pos;
                c_14 = c_122;
                n->next = c_14;
            }
            t->next = n;
            p = (const int *)(pos->prev);
            pos->prev = n;
        }
        ((int *)head)[2]++;
    }
}
#pragma code_seg()

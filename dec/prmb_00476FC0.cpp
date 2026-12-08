//@@block 00476FC0
struct LN476 { LN476 *next; LN476 *prev; int v; };
struct LIt476 { LN476 *n; };
struct Rec476 {
    LN476 *head; int max;
    LIt476 erase(LIt476 f, LIt476 l);
};
struct MN476 { MN476 *l, *p, *r; int color; unsigned key; Rec476 val; };
struct MIt476 { MN476 *n; };
class cSC4HistoryWarehouse476 {
public:
    virtual void v0();
    int m4, m8;
    MN476 *head; int cnt;
    MIt476 GetKeyVector(unsigned key);
    bool SetSize(unsigned key, int size);
};
#pragma code_seg(".text$00476FC0")
bool cSC4HistoryWarehouse476::SetSize(unsigned key, int size)
{
    bool result_prm;
    MIt476 it = GetKeyVector(key);
    if (it.n == head)
    {
        result_prm = false;
    }
    else
    {
        Rec476 &r = it.n->val;
        r.max = size;
        if (size > 0)
        {
            LN476 *first = r.head->next;
            int n = 0;
            LN476 * c_15 = r.head;
            for (LN476 *p = first; p != c_15; p = p->next)
            {
                ++n;
            }
            if (n > size)
            {
                n -= size;
                do
                {
                    first = first->next;
                }
                while (--n);
                LIt476 b;
                b.n = c_15->next;
                LIt476 e;
                e.n = first;
                LIt476 c_152 = e;
                r.erase(b, c_152);
            }
            return true;
        }
        result_prm = true;
    }
    return result_prm;
}
#pragma code_seg()

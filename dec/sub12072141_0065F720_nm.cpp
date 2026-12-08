//@@block 0065F720
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Sk_f720 { void FUN_0046c0e0(void *, unsigned *); };
struct LN_f720 { LN_f720 *next, *prev; unsigned a, b; float r, r2; };
struct En_f720 { En_f720 *next; W_prmw<unsigned> key; float lo, hi; };
struct HM_f720 {
    char p0[0x8a]; En_f720 **bb; En_f720 **be; char p1[0x40 - 0x34]; LN_f720 *head;
    bool FUN_0065f720(unsigned id, float f, Sk_f720 *sk);
};
void __cdecl FUN_0090cf63(void *);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0065F720")
bool HM_f720::FUN_0065f720(unsigned id, float f, Sk_f720 *sk)
{
    LN_f720 *n = head->next;
    if (n != head)
    {
        int c = *(char *)&f;
        do
        {
            unsigned key = n->a;
            int ok = true;
            if (key == id)
            {
                key = n->b;
            }
            else
            {
                if (n->b != id)
                {
                    ok = false;
                }
            }
            if (!ok || (int)key < 0)
            {
                LN_f720 * c_18 = n->next;
                n = c_18;
                continue;
            }
            float lo = f - n->r;
            f = f + n->r;
            En_f720 *e = bb[key % (unsigned)(be - bb)];
            while (0 != e)
            {
                e = e->next;
                if (key == e->key)
                {
                    break;
                }
            }
            En_f720 * c_173 = e;
            if (c_173 != 0)
            {
                if (c_173->lo < lo)
                {
                    c = 1;
                    c_173->lo = lo;
                }
                if (c_173->hi > f)
                {
                    *W_addr(c_173->hi) = f;
                    c = 1;
                }
                if (c_173->hi < c_173->lo)
                {
                    if (!(c_173->lo - c_173->hi <= 0.01f))
                    {
                        return false;
                    }
                    c_173->hi = c_173->lo;
                }
            }
            LN_f720 * c_85 = n->next;
            LN_f720 *nx = c_85;
            unsigned key_s1;
            if (c)
            {
                char tmp[8];
                sk->FUN_0046c0e0(tmp, &key_s1);
            }
            {
                {
                    LN_f720 *pv = n->prev;
                    nx->prev = pv;
                    LN_f720 * c_688 = *(LN_f720 * *)&pv->next;
                    pv->next = nx;
                }
                n = n->next;
            }
            FUN_0090cf63(n);
        }
        while (n != head);
    }
    return true;
}
#pragma code_seg()




// submitted: devol-tool; model none (volatile removed by script)
// improves: 0065F720
// cleaner: volatile removed (automatic)

//@@block 0065F510
struct Sk_f510 { void FUN_0046c0e0(void *, unsigned *); };
struct LN_f510 { LN_f510 *next, *prev; unsigned a, b; float lo, hi; };
struct En_f510 { En_f510 *next; int key; float lo, hi; };
struct HM_f510 {
    char p0[0x41]; En_f510 **bb; En_f510 **be; char p1[0x48 - 0x34]; LN_f510 *head;
    bool FUN_0065f510(unsigned id, float f, Sk_f510 *sk);
};
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$0065F510")
bool HM_f510::FUN_0065f510(unsigned id, float f, Sk_f510 *sk)
{
    LN_f510 *n = head->next;
    unsigned c;
    if (n != head)
    {
        c = *(bool *)&f;
        do
        {
            unsigned key = n->a;
            bool ok = true;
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
                n = n->next;
                continue;
            }
            {
                float lo = n->lo - f;
                f = n->hi - f;
                En_f510 *e = bb[key % (unsigned)(be - bb)];
                if (e && e->key != key)
                {
                    do
                    {
                        e = e->next;
                    }
                    while (e && key != e->key);
                }
                En_f510 * c_178 = e;
                if (c_178 != 0)
                {
                    if (c_178->lo < lo)
                    {
                        c_178->lo = lo;
                        c = true;
                    }
                    c = false;
                    if (c_178->hi > f)
                    {
                        c = true;
                        c_178->hi = f;
                    }
                    if (c_178->hi < c_178->lo)
                    {
                        if (!(c_178->lo - c_178->hi <= 0.01f))
                        {
                            return false;
                        }
                        c_178->hi = c_178->lo;
                    }
                }
            }
            unsigned key_s1;
            if (c)
            {
                char tmp[8];
                sk->FUN_0046c0e0(tmp, &key_s1);
            }
            {
                LN_f510 *cur = n;
                n = cur->next;
                LN_f510 *al_90 = cur->next;
                cur->prev->next = al_90;
                al_90->prev = cur->prev;
                FUN_0090cf63(cur);
            }
        }
        while (n != head);
    }
    return true;
}
#pragma code_seg()

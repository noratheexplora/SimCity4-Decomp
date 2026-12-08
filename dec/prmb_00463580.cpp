//@@block 00463580
struct E { char* b; char* e; char* c;
    E* FUN_00463740(const E*);
    E* FUN_00463cf0(const E*);
};
E* FUN_00463e70(E*, int, const E*);
void FUN_0090cf63(void*);
struct VE {
    E* a; E* e; E* c;
    bool FUN_00463790(E*, const E*, char*, unsigned, int);
    void FUN_00463580(E* pos, unsigned n, const E* x);
};
#pragma code_seg(".text$00463580")
void VE::FUN_00463580(E* pos, unsigned n, const E* x)
{
    if (n != 0)
    {
        if ((unsigned)(c - e) >= n)
        {
            E tmp;
            E c_58 = tmp;
            tmp.FUN_00463740(x);
            unsigned after = e - pos;
            E* oldend = e;
            if (after > n)
            {
                E* mid = oldend - n;
                {
                    E* d = oldend;
                    E* c_49 = mid;
                    for (E* s = c_49; s != oldend; ++s, ++d)
                    {
                        if (d != 0)
                        {
                            d->FUN_00463740(s);
                        }
                    }
                    e += n;
                    int cnt = c_49 - pos;
                    {
                        E* fe = pos + n;
                        if (0 < cnt)
                        {
                            E* q = oldend;
                            {
                                int k_28 = cnt;
                                do
                                {
                                    --q;
                                    q->FUN_00463cf0((E*)((char*)q + ((char*)c_49 - (char*)oldend)));
                                }
                                while (--k_28);
                            }
                        }
                        E* p = pos;
                        if (p != fe)
                        {
                            E* c_104 = *(E* volatile*)&fe;
                            do
                            {
                                p->FUN_00463cf0(&tmp);
                                ++p;
                            }
                            while (p != c_104);
                        }
                    }
                }
            }
            else
            {
                FUN_00463e70(oldend, n - after, &tmp);
                e += n - after;
                E* d = e;
                for (E* s = pos; s != oldend; ++s, ++d)
                {
                    if (d != 0)
                    {
                        d->FUN_00463740(s);
                    }
                }
                e += after;
                for (E* p = pos; p != oldend; p++)
                {
                    p->FUN_00463cf0(&tmp);
                }
            }
            if (tmp.b != 0)
            {
                FUN_0090cf63(tmp.b);
                return;
            }
        }
        else
        {
            char dummy = 0;
            FUN_00463790(pos, x, &dummy, n, 0);
        }
    }
}
#pragma code_seg()

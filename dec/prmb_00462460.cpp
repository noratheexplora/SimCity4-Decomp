//@@block 00462460
struct E { char* b; char* e; char* c;
    E* FUN_00462620(const E*);
    E* FUN_00465a10(const E*);
};
E* FUN_004626b0(E*, int, const E*);
void FUN_0090cf63(void*);
struct VE {
    E* a; E* e; E* c;
    bool FUN_00465b10(E*, const E*, char*, unsigned, int);
    void FUN_00462460(E* pos, unsigned n, const E* x);
};
#pragma code_seg(".text$00462460")
void VE::FUN_00462460(E* pos, unsigned n, const E* x)
{
    if (n != 0)
    {
        if ((unsigned)(c - e) >= n)
        {
            E tmp;
            E c_58 = tmp;
            tmp.FUN_00462620(x);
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
                            d->FUN_00462620(s);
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
                                    q->FUN_00465a10((E*)((char*)q + ((char*)c_49 - (char*)oldend)));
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
                                p->FUN_00465a10(&tmp);
                                ++p;
                            }
                            while (p != c_104);
                        }
                    }
                }
            }
            else
            {
                FUN_004626b0(oldend, n - after, &tmp);
                e += n - after;
                E* d = e;
                for (E* s = pos; s != oldend; ++s, ++d)
                {
                    if (d != 0)
                    {
                        d->FUN_00462620(s);
                    }
                }
                e += after;
                for (E* p = pos; p != oldend; p++)
                {
                    p->FUN_00465a10(&tmp);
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
            FUN_00465b10(pos, x, &dummy, n, 0);
        }
    }
}
#pragma code_seg()

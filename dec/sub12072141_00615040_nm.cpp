//@@block 00615040
struct Lk615040 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct Pl615040 { virtual void p0(); virtual void Free(void *p); };
extern char gLk615040raw[];
extern Pl615040 *gPl615040[9];
void __cdecl Fr615040(void *p);
struct N615040 { N615040 *next; };
struct H615040 {
    long pad; N615040 **start, **finish, **eos; long count;
    void Clear();
};
#pragma code_seg(".text$00615040")
void H615040::Clear()
{
    {
        N615040 *nx;
        {
            N615040 *c_104;
            {
                unsigned i = 0;
                {
                    unsigned t;
                    while (i < (unsigned)(finish - start))
                    {
                        {
                            N615040 *cur;
                            cur = start[i];
                            while (!(!cur))
                            {
                                {
                                    N615040 * c_393 = nx;
                                    c_104 = c_393;
                                }
                                {
                                    N615040 * c_114;
                                    {
                                        N615040 * c_347;
                                        N615040 * c_471 = cur->next;
                                        c_347 = c_471;
                                        c_114 = c_347;
                                    }
                                    {
                                        N615040 * c_433 = nx;
                                        N615040 * c_216;
                                        c_216 = c_433;
                                    }
                                    nx = c_114;
                                }
                                ((Lk615040 *)gLk615040raw)->Lock();
                                {
                                    t = ((unsigned char *)cur)[-1];
                                }
                                {
                                    N615040 *  c_247 = cur;
                                    {
                                        void *blk = (char *)c_247 - 4;
                                        if (t < 9)
                                        {
                                            gPl615040[t]->Free(blk);
                                        }
                                        else
                                        {
                                            Fr615040(blk);
                                        }
                                    }
                                }
                                ((Lk615040 *)gLk615040raw)->Unlock();
                                cur = nx;
                            }
                        }
                        start[i] = 0;
                        i++;
                    }
                }
            }
        }
    }
    count = 0;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00615040
// cleaner: volatile removed (automatic)

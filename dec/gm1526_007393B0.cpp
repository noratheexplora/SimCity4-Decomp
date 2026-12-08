// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 007393B0
struct cRect { int a, b, c, d; bool Set(int v, void *p); };
struct cEntry { char pad[0xb]; cRect r; char rest[0xb4 - 0x1c]; };
struct cSTEOverlayManager {
    char pad[0x78]; char f78[0x20]; cEntry *entries;
    void SDSRemove(int idx, cRect *r);
    void RedisplayStaticOverlay(char idx);
    int SDSAdd(char idx, cRect *r);
    void UpdateStaticOverlayRect(int idx, int v);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007393B0")
void cSTEOverlayManager::UpdateStaticOverlayRect(int idx, int v)
{
    cRect c_344;
    cRect c_351;
    {
        cRect *c_1186;
        cRect c_75;
        cEntry *c_548;
        cRect *er;
        {
            cEntry *c_443;
            {
                {
                    cRect *c_503;
                    {
                        cRect r;
                        {
                            cEntry *c_229;
                            {
                                cEntry *c_259;
                                {
                                    cEntry *e;
                                    {
                                        {
                                            cEntry *c_307;
                                            cEntry * volatile c_1005 = entries;
                                            cEntry * c_1347 = entries;
                                            cEntry * c_8 = *(cEntry * volatile*)&entries;
                                            {
                                                c_548 = entries;
                                            }
                                            {
                                                c_443 = e;
                                                {
                                                    cEntry * c_698;
                                                    {
                                                        cEntry * c_1273 = entries;
                                                        c_698 = c_1273;
                                                    }
                                                }
                                                c_307 = c_443;
                                                c_229 = c_307;
                                                cEntry * c_1402 = e;
                                                cEntry * c_1095 = c_1402;
                                                e = &entries[idx];
                                                {
                                                    {
                                                        cRect c_1004 = r;
                                                        {
                                                            c_75 = c_1004;
                                                        }
                                                    }
                                                    cRect c_993 = r;
                                                    cRect c_940 = c_993;
                                                    cRect c_1068 = r;
                                                    r.Set(v, f78);
                                                    c_351 = r;
                                                    {
                                                        {
                                                            cRect * c_1548 = er;
                                                            cRect * c_1012 = c_1548;
                                                            cRect * c_1229 = c_1548;
                                                            cRect c_1355 = e->r;
                                                            cRect * c_1515 = c_1548;
                                                            cRect c_1542 = e->r;
                                                            er = &e->r;
                                                            if (!(r.a != er->a || r.b != er->b || r.c != er->c || !(0 != !(r.d == er->d == 0) == 0)))
                                                            {
                                                                {
                                                                    c_1186 = er;
                                                                    {
                                                                        cRect * c_326;
                                                                        c_326 = c_1186;
                                                                        SDSRemove(idx, c_326);
                                                                    }
                                                                }
                                                                RedisplayStaticOverlay(idx);
                                                                *W_addr(er->a) = r.a;
                                                                *W_addr(er->b) = r.b;
                                                                *W_addr(er->c) = r.c;
                                                                er->d = r.d;
                                                                {
                                                                    {
                                                                        cRect * c_980;
                                                                        c_980 = er;
                                                                        {
                                                                            c_503 = c_980;
                                                                        }
                                                                    }
                                                                    {
                                                                        cRect * c_450 = c_503;
                                                                        SDSAdd(idx, c_450);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        cRect c_1125 = e->r;
                                                        {
                                                            cRect c_614;
                                                            c_614 = c_1125;
                                                            {
                                                                cRect c_494 = c_614;
                                                                c_344 = c_494;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        {
                                            cEntry * c_1152 = entries;
                                            c_259 = c_1152;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    RedisplayStaticOverlay(idx);
}
#pragma code_seg()




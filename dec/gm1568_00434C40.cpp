// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00434C40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Conn4C4 { V4 V1 virtual int Id(); virtual void GetLoc(int *, int *); };
struct Node4C4 { Node4C4 *next, *prev; Conn4C4 *data; };
struct It4C4 { Node4C4 *n; __forceinline It4C4() {} __forceinline It4C4(const It4C4 &o) { n = o.n; } };
struct List4C4 { Node4C4 *head; void erase_0041c000(It4C4 *, It4C4); void dtor_00411f80(); };
struct Alloc4C4 { V1 V1 V1 virtual Node4C4 *Alloc(int); };
struct Ptr4C4 { Alloc4C4 *p; void f_00411870(); };
struct Fw4C4 { V4 V1 virtual void Get(unsigned, unsigned, Alloc4C4 **); };
struct Reg4C4 { V4 V4 V1 V1 V1 virtual int *Find(int, int); };
struct App4C4 { V16 V16 V1 V1 V1 virtual Reg4C4 *Region(); };
struct Sim4C4 { V64 V16 V4 V4 V4 V1 virtual int SizeX(); virtual int SizeZ(); };
struct Loc4C4 { int p0; float x, z; int cx, cz; int a, b; char done; };
extern App4C4 *DAT_00b43c94;
extern Alloc4C4 *DAT_00b207dc;
extern Sim4C4 *DAT_00b43cec;
extern int DAT_00b07dd0[13];
Fw4C4 *FUN_008793ec();
struct Disp4C4 { char updateNeighborLocation(int n, Loc4C4 *loc); };
#pragma code_seg(".text$00434C40")
char Disp4C4::updateNeighborLocation(int n, Loc4C4 *loc)
{
    if (loc->done == 0)
    {
        int *r = DAT_00b43c94->Region()->Find(loc->a, loc->b);
        if (r)
        {
            if (*r)
            {
                if (!DAT_00b207dc)
                {
                    Ptr4C4 sp;
                    sp.p = 0;
                    Fw4C4 *fw = FUN_008793ec();
                    if (fw)
                    {
                        fw->Get(0x3ae4bea3, 0x3ae4beab, (&sp.p));
                    }
                    DAT_00b207dc = sp.p;
                    sp.f_00411870();
                }
                {
                    List4C4 lst;
                    Node4C4 *h = DAT_00b207dc->Alloc(0xc);
                    h->next = h;
                    h->prev = h;
                    lst.head = h;
                    if (h->next != h)
                    {
                        do
                        {
                            Conn4C4 *c = h->next->data;
                            bool found = false;
                            for (int i = 0; i < 13; ++i)
                            {
                                if (found)
                                {
                                    goto hit;
                                }
                                found = DAT_00b07dd0[i] == c->Id();
                            }
                            if (found)
                            {
                                hit:
                                if (--n == 0)
                                {
                                    if (!c)
                                    {
                                        break;
                                    }
                                    else
                                    {
                                        int *px = &loc->cx;
                                        c->GetLoc(px, (&loc->cz));
                                        if (*px < 0)
                                        {
                                            *px = 0;
                                        }
                                        if (*(&loc->cz) < 0)
                                        {
                                            *(&loc->cz) = 0;
                                        }
                                        if (*px >= DAT_00b43cec->SizeX())
                                        {
                                            *px = DAT_00b43cec->SizeX() - 1;
                                        }
                                        if (*(&loc->cz) >= DAT_00b43cec->SizeZ())
                                        {
                                            *(&loc->cz) = DAT_00b43cec->SizeZ() - 1;
                                        }
                                        loc->x = (float)(*px << 4);
                                        loc->z = (float)(*(&loc->cz) << 4);
                                        lst.dtor_00411f80();
                                        return 1;
                                    }
                                }
                            }
                            It4C4 it, ret;
                            it.n = h->next;
                            lst.erase_0041c000(&ret, it);
                        }
                        while (h->next != h);
                    }
                    lst.dtor_00411f80();
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()




//@@block 006272F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pos_006272F0 { int x, z; };
struct LNode_006272F0 { LNode_006272F0* next; LNode_006272F0* prev; struct Occ_006272F0* occ; };
struct OList_006272F0 { LNode_006272F0* head; int FUN_00413fe0(); };
struct Ref_006272F0 {
	struct Loc_006272F0* p;
	void** FUN_004f20a0();
};
struct Loc_006272F0 { V4 V4 virtual void s8(int*, int*); };
struct Occ_006272F0 { virtual char s0(unsigned, void**); V4 V1 V1 virtual int s7(); V16 V4 V4 virtual char s32(int); };
struct Unk_006272F0 { V1 V1 virtual void s2(); };
struct Filter_006272F0 { V1 V1 V1 virtual char s3(Occ_006272F0*); };
struct OccMgr_006272F0 {
	V16 V4 V1 virtual void s21(Occ_006272F0*, int, int);
	V16 V1 V1 virtual char s40(OList_006272F0*, Pos_006272F0*, Pos_006272F0*, int, int);
	V4 V1 V1 V1 virtual void s48(OList_006272F0*);
};
struct Alloc { V1 V1 V1 virtual LNode_006272F0* s3(unsigned); };
struct Tmp_006272F0 { Alloc* p; void FUN_00411870(); };
struct Dir_006272F0 { V4 V1 virtual void s5(unsigned, unsigned, Alloc**); };
struct Bulldoze_006272F0 { V4 V4 virtual void s8(int, Occ_006272F0*, int, int, int, int, int); };
extern "C" Dir_006272F0* __cdecl FUN_008793ec_006272F0();
extern Alloc* DAT_00b207e4_006272F0;
extern Bulldoze_006272F0* DAT_00b43d00_006272F0;
struct NTool_006272F0 {
	char p0[0x48];
	OccMgr_006272F0* mgr;
	char p1[0x35c - 0x4c];
	int mode;
	void ClearNetworkOccsFromCell(int x, int z, Filter_006272F0* filter);
};
template <class T> inline T *W_addr_006272F0(T &r) { return &r; }
#pragma code_seg(".text$006272F0")
void NTool_006272F0::ClearNetworkOccsFromCell(int x, int z, Filter_006272F0* filter)
{
    LNode_006272F0 *h;
    Dir_006272F0 *d;
    {
        if (filter != 0)
        {
            OList_006272F0 list;
            LNode_006272F0* *ps_head = &list.head;
            *ps_head = 0;
            if (DAT_00b207e4_006272F0 == 0)
            {
                Tmp_006272F0 t;
                t.p = 0;
                {
                    d = FUN_008793ec_006272F0();
                    if (d != 0)
                    {
                        d->s5(0x3ae4bea3, 0x3ae4beab, &t.p);
                    }
                }
                DAT_00b207e4_006272F0 = t.p;

                t.FUN_00411870();
            }
            h = DAT_00b207e4_006272F0->s3(0xc);
            LNode_006272F0* c_165 = h;
            c_165->next = c_165;
            c_165->prev = c_165;
            Pos_006272F0 p;
            *W_addr_006272F0(p.x) = x;
            list.head = c_165;
            p.z = z;
            {
                Pos_006272F0* a_175 = &p;
                {
                    int a_239;
                    a_239 = -1;
                    {
                        Pos_006272F0* a_260 = &p;
                        if (mgr->s40(&list, a_175, a_260, 0, a_239))
                        {
                            for (LNode_006272F0* n = list.head->next; n != list.head; n = n->next)
                            {
                                Occ_006272F0* o = n->occ;
                                if (filter->s3(o))
                                {
                                    mgr->s21(o, 1, 0);
                                }
                                else
                                {
                                    if (mode != 5 && mode != 7 && mode != 4
					&& o->s7() == 0x2890d4de && o->s32(1))
                                    {
                                        Ref_006272F0 r;
                                        r.p = 0;
                                        if (o->s0(0xa8c86142, r.FUN_004f20a0()))
                                        {
                                            int a, b;
                                            int* a_52 = (&b);
                                            r.p->s8((&a), a_52);
                                            if (a == x)
                                            {
                                                if (b == z)
                                                {
                                                    Bulldoze_006272F0* c_2 = DAT_00b43d00_006272F0;
                                                    c_2->s8(1, o, 1, 0x2001, 0, 0, 0);
                                                }
                                            }
                                        }
                                        if (r.p != 0)
                                        {
                                            ((Unk_006272F0*)r.p)->s2();
                                        }
                                    }
                                }
                            }
                            mgr->s48(&list);
                        }
                    }
                }
            }
            list.FUN_00413fe0();
        }
    }
}
#pragma code_seg()


// submitted: x4-a; model claude-opus-5-5

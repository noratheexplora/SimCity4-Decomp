//@@block 00527AC0
#define AT(T,o) (*(T*)((char*)this+(o)))
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define RELM_00527AC0(o) { Obj_00527AC0* p_ = AT(Obj_00527AC0*, o); if (p_) { AT(Obj_00527AC0*, o) = 0; p_->Release(); } }
struct Obj_00527AC0 { virtual char QI_00527AC0(int, Obj_00527AC0**); virtual void AddRef(); virtual void Release(); };
inline void Rel_00527AC0(Obj_00527AC0 *&p) { Obj_00527AC0 *t = p; if (t) { p = 0; t->Release(); } }
inline void RelP_00527AC0(Obj_00527AC0 **p) { Obj_00527AC0 *t = *p; if (t) { *p = 0; t->Release(); } }
struct Vec_00527AC0 { Obj_00527AC0** b; Obj_00527AC0** e; void FUN_00527180_00527AC0(Obj_00527AC0**, Obj_00527AC0**); unsigned size() const { return e - b; } Obj_00527AC0*& operator[](unsigned i){ return b[i]; } void clear(){ FUN_00527180_00527AC0(b, e);} };
struct Sub_00527AC0 { V4 virtual void Reg4(unsigned); V1 virtual void Unreg(void*, unsigned); V1 virtual void Un8(void*, int); };
struct Fac_00527AC0 { V4 V1 virtual void Get(unsigned, unsigned, void*); };
struct Tgt_00527AC0 { V4 V1 V1 V1 virtual void Set(Obj_00527AC0*); };
struct Gm_00527AC0 { V16 V4 V1 virtual char IsIt(); };
struct Hld_00527AC0 { void* p; bool FUN_00424e70(); };
extern Sub_00527AC0* DAT_00b43ccc_00527AC0; extern Gm_00527AC0* DAT_00b43c94_00527AC0; extern Sub_00527AC0* DAT_00b43cac_00527AC0;
Sub_00527AC0* FUN_00602600_00527AC0();
Fac_00527AC0* FUN_008793ec_00527AC0();
struct Mgr_00527AC0 {
    virtual char QI_00527AC0(int, Obj_00527AC0**);
    V4 V4 V1 V4 V16 V4 V1 V1 V1 V1 virtual void Pre_00527AC0();
    void FUN_00527800_00527AC0(); unsigned FUN_00526e60_00527AC0(); void FUN_005263d0_00527AC0();
    unsigned char f();
};
#pragma code_seg(".text$00527AC0")
unsigned char Mgr_00527AC0::f()
{
    {
        void *c_193;
        long i;
        Obj_00527AC0 *ax;
        if (AT(char, 0x14) != 0)
        {
            Obj_00527AC0 **c_104;
            Obj_00527AC0 **c_142;
            Sub_00527AC0 *sub;
            RELM_00527AC0(0xaf8);
            RELM_00527AC0(0xa24);
            RELM_00527AC0(0x24);
            RELM_00527AC0(0xa20);
            RELM_00527AC0(0xa9c);
            RELM_00527AC0(0xa28);
            RELM_00527AC0(0xaa0);
            FUN_00527800_00527AC0();
            {
                for (unsigned i = 0; i < AT(Vec_00527AC0, 0x9f8).size(); i++)
                    Rel_00527AC0(AT(Vec_00527AC0, 0x9f8)[i]);
                AT(Vec_00527AC0, 0x9f8).clear();
            }
            sub = FUN_00602600_00527AC0();
            if (0 != sub)
                sub->Unreg((char*)this + 4, 0xff);
            if (AT(Obj_00527AC0*, 0xa2c))
                Rel_00527AC0(AT(Obj_00527AC0*, 0xa2c));
            Sub_00527AC0* ms = DAT_00b43ccc_00527AC0;
            if (ms != 0)
            {
                void* me = (char*)this + 4;
                ms->Unreg(me, 0x99ef1142);
                void* c_152 = me;
                ms->Unreg(c_152, 0x99ef1143);
                ms->Unreg(c_152, 0x6bb350e4);
                ms->Unreg(c_152, 0xebb67ef7);
                void* c_76 = c_152;
                ms->Unreg(c_76, 0x8a09fa64);
                ms->Unreg(c_76, 0x8a09fa65);
                {
                    Sub_00527AC0* c_758 = ms;
                    c_758->Unreg(c_76, 0x8a09fa67);
                }
                ms->Unreg(c_76, 0xcc0d905f);
                ms->Unreg(c_76, 0xac1045ef);
                ms->Unreg(c_76, 0x26d31ec1);
            }
            Pre_00527AC0();
            FUN_00526e60_00527AC0();
            FUN_005263d0_00527AC0();
            {
                Hld_00527AC0 h;
                c_193 = h.p;
                void* *ps_p = &h.p;
                *ps_p = 0;
                {
                    Fac_00527AC0* c_210 = FUN_008793ec_00527AC0();
                    if (c_210 != 0)
                    {
                        c_210->Get(0xebe0e860, 0xe898ed03, &h);
                    }
                }
                void* c_292 = h.p;
                {
                    Tgt_00527AC0* tg = (Tgt_00527AC0*)c_292;
                    if (tg)
                    {
                        Obj_00527AC0* tmp = 0;
                        {
                            Obj_00527AC0** a_387 = (&tmp);
                            QI_00527AC0(1, a_387);
                        }
                        tg->Set(tmp);
                        if (tmp)
                        {
                            tmp->Release();
                        }
                    }
                }
                h.FUN_00424e70();
            }
            if (DAT_00b43c94_00527AC0->IsIt())
            {
                Sub_00527AC0* c_588 = DAT_00b43cac_00527AC0;
                Sub_00527AC0* sc = c_588;
                if (sc)
                {
                    {
                        void* a_323 = (char*)this + 4;
                        sc->Un8(a_323, 0);
                    }
                    sc->Reg4(0x8c4136db);
                }
            }
            AT(char, 0x14) = 0;
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: wave10-a; model claude-opus-5-5

//@@block 00740060
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTESurfaceWater_00ab3ae8_VT {        // vtable 00ab3ae8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTESurfaceWater_00ab3b00_VT {        // vtable 00ab3b00, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex(int);   // +0x14
    virtual int GetWaterDepthForCell(int, int);   // +0x18
    virtual int IsNavigable(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8(int, int, int, int);   // +0x20
    virtual int GetTransientAuraGrid();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur(int, int);   // +0x28
    virtual int GetWaterVelocity(int, int);   // +0x2c
    virtual int GetWaterType(int, int);   // +0x30
    virtual int HasDraftClearance(int, int);   // +0x34
    virtual int slot14(int);   // +0x38
};
struct cIGZMessageTarget2_VT {        // interface of cSTESurfaceWater, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISTESurfaceWater_VT {        // interface of cSTESurfaceWater, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex(int);   // +0x14
    virtual int GetWaterDepthForCell(int, int);   // +0x18
    virtual int IsNavigable(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8(int, int, int, int);   // +0x20
    virtual int GetBodyOfWaterMap__folded_getter___0x4C_();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur_int_x__int_z_(int, int);   // +0x28
    virtual int GetWaterVelocity_int_x__int_z_(int, int);   // +0x2c
    virtual int GetWaterType_x_z_(int, int);   // +0x30
    virtual int HasDraftClearance_x_z_(int, int);   // +0x34
    virtual int slot14(int);   // +0x38
};
// ---- end generated types ----
struct St{
virtual void d0(){}
virtual void d1(){}
virtual void d2(){}
virtual void d3(){}
virtual void d4(){}
virtual void d5(){}
virtual void d6(){}
virtual void d7(){}
virtual void d8(){}
virtual void s9(unsigned *);
virtual void d10(){}
virtual void d11(){}
virtual void s12(void *);
};
struct Rdr { int a, b; St *st; unsigned short ver; Rdr(void *, unsigned, unsigned, int); bool Ok(); ~Rdr(); };
struct Arr { char *data; void Resize(unsigned); };
struct O { char p[0x18]; Arr arr; int F(void *); };
void FUN_005da550(St *, void *);
#pragma code_seg(".text$00740060")
bool __fastcall FUN_00740060(O *self, int _edx, void *strm)
{
    Rdr r(strm, 0x8a91e7ef, 0xe98f9525, 4);
    if (r.Ok() && r.ver <= 1)
    {
        unsigned n;
        r.st->s9(&n);
        self->arr.Resize(n);
        for (unsigned i = 0; i < n; i++)
        {
            unsigned o = i * 0x24;
            r.st->s12(self->arr.data + o);
            r.st->s12(self->arr.data + o + 4);
            r.st->s12(self->arr.data + o + 8);
            r.st->s12(self->arr.data + o + 0xc);
            FUN_005da550(r.st, self->arr.data + o + 0x10);
            r.st->s12(self->arr.data + o + 0x1c);
        }
        return 1;
    }
    return 0;
}
#pragma code_seg()





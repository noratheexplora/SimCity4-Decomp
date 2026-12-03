//@@block 006596C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G991_C8_006596C0 { int x; int z; };
struct G991_Arg1_006596C0 { G991_C8_006596C0 c; char pad[0xa0]; int a8[4]; };
struct G991_Info_006596C0 { unsigned id; unsigned char v; };
struct G991_Occ_006596C0 {
    V8 V2 virtual void A(int); virtual void B(int);
    V16 V2 virtual void Set(unsigned, unsigned char);
    V16 V16 V16 V8 V2 virtual void F89(int); virtual void F90(int);
    V4 virtual void F95(float*);
};
struct G991_M44_006596C0 { V8 V4 virtual float Get(int); };
struct G991_Tool_006596C0 {
    V64 V16 V1 virtual int GetType_006596C0(); virtual void Build(G991_Arg1_006596C0*, G991_Occ_006596C0**, void*, int);
    char pad[0x40]; G991_M44_006596C0* m44; char pad48[8]; bool m50;
    bool CreateNewUndergroundOccupant(G991_Arg1_006596C0*, G991_Info_006596C0*, G991_Occ_006596C0**, bool*);
};
bool __cdecl G991_Find_006596C0(G991_C8_006596C0 c, G991_Occ_006596C0** out, int type);
struct G991_Buf_006596C0 { char d[0x30]; };
#pragma code_seg(".text$006596C0")
bool G991_Tool_006596C0::CreateNewUndergroundOccupant(G991_Arg1_006596C0* a, G991_Info_006596C0* info, G991_Occ_006596C0** out, bool* pend)
{
    *pend = true;
    if (!G991_Find_006596C0(a->c, out, GetType_006596C0()))
    {
        G991_Buf_006596C0 tmp;
        Build(a, out, &tmp, 0);
        if (!*out)
        {
            return false;
        }
        if (m50)
        {
            (*out)->B(0x80000000);
        }
        else
        {
            (*out)->A(0x80000000);
        }
        (*out)->Set(info->id, info->v);
        float f[4];
        for (int i = 0; i < 4; i++)
        {
            f[i] = m44->Get(a->a8[i]);
        }
        (*out)->F95(f);
        (*out)->F89(0);
        (*out)->F90(0);
        *pend = false;
    }
    else
    {
        if (m50)
        {
            (*out)->B(0x80000000);
        }
        else
        {
            (*out)->A(0x80000000);
        }
    }
    return true;
}
#pragma code_seg()

//@@block 004A3040
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G14i_IProp_004A3040 { V1 virtual int AddRef(); virtual int Release(); V4 V1 virtual void SetType(unsigned); };
struct G14i_Other_004A3040 { virtual void o0_004A3040(); };
struct G14i_Prop_004A3040 : G14i_IProp_004A3040 { static void* operator new(unsigned); static void operator delete(void*); G14i_Prop_004A3040(); char p[0x62]; };
struct G14i_VE_004A3040 : G14i_Other_004A3040, G14i_IProp_004A3040 { static void* operator new(unsigned); static void operator delete(void*); G14i_VE_004A3040(); char p[0x8c]; };
struct G14i_TD_004A3040 : G14i_Other_004A3040, G14i_IProp_004A3040 { static void* operator new(unsigned); static void operator delete(void*); G14i_TD_004A3040(); char p[0x98]; };
struct G14i_COM_004A3040 { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, G14i_IProp_004A3040**); };
G14i_COM_004A3040* G14i_GZCOM_004A3040();
struct G14i_Mgr_004A3040 {
    V4 V4 virtual bool HasProp_004A3040(unsigned); V1 V1 V1 V1 virtual unsigned* GetClass_004A3040(unsigned);
    bool LoadPropProperties_004A3040(G14i_IProp_004A3040*, unsigned);
    bool CreateProp(unsigned id, G14i_IProp_004A3040** out);
};
#pragma code_seg(".text$004A3040")
bool G14i_Mgr_004A3040::CreateProp(unsigned id, G14i_IProp_004A3040** out)
{
    bool result = false;
    if (HasProp_004A3040(id))
    {
        unsigned clsid = 0x2977aa47;
        unsigned *pc = GetClass_004A3040(id);
        if (*pc)
            clsid = *pc;
        if (!G14i_GZCOM_004A3040()->GetClassObject(clsid, 0xe9793a65, out))
        {
            switch (clsid)
            {
            case 0x2977aa48:
                *out = new G14i_TD_004A3040;
                break;
            case 0x2977aa49:
                *out = new G14i_VE_004A3040;
                break;
            default:
                *out = new G14i_Prop_004A3040;
                break;
            }
            (*out)->AddRef();
        }
        (*out)->SetType(id);
        if (LoadPropProperties_004A3040(*out, id))
        {
            (*out)->AddRef();
            result = true;
        }
        (*out)->Release();
    }
    return result;
}
#pragma code_seg()

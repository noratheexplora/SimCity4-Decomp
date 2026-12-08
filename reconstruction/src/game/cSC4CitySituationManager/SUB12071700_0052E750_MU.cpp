#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec_0052E750 { int* b; int* e; };
struct Obj_0052E750 {
    V1 virtual void AddRef(); virtual void Release(); V1
    virtual int GetType(); V4 V4 V1
    virtual unsigned Flags(); virtual bool Has(int); virtual Vec_0052E750* GetVec(); virtual bool HasVec();
};
struct Q_0052E750 { V4 V4 V4 virtual int Get(void*); };
struct X { void Set(int); };
struct Sim_0052E750 {
    V16 V16 V4 V1 V1 virtual void v38_0052E750();
    char pad0[0x9f4 - 4];
    Obj_0052E750* mObj;
    char pad1[0xa24 - 0x9f8];
    Q_0052E750* mQ;
    char pad2[0xa48 - 0xa28];
    int mState;
    int mA4C;
    int mA50;
    char pad3[0xa5c - 0xa54];
    int mCount;
    int mA60;
    char pad4[0xa88 - 0xa64];
    int mA88;
    char pad5[0xa99 - 0xa8c];
    char mA99;
    char pad6[0xaf8 - 0xa9a];
    X mX;
    int mAFC;
    void F525070_0052E750(int);
    void F525800_0052E750(Obj_0052E750*);
    char F52c4e0_0052E750();
    int F52ad00_0052E750(int);
    void F52b200_0052E750(int);
    void F524d10_0052E750(unsigned, Obj_0052E750*, int);
    char SetObj(Obj_0052E750* p, int arg, char notify);
};
#pragma code_seg(".text$0052E750")
char Sim_0052E750::SetObj(Obj_0052E750* p, int arg, char notify)
{
    char r = 0;
    if (p != mObj)
    {
        v38_0052E750();
        Obj_0052E750* old = mObj;
        if (p != old)
        {
            if (p)
                p->AddRef();
            mObj = p;
            if (old)
                old->Release();
        }
        if (mObj)
        {
            mState = 4;
            mA88 = 0;
            mA99 = 0;
            if (mObj->Has(0x20))
                mX.Set(mQ->Get(&mAFC));
            F525070_0052E750(arg);
            if (mA4C)
            {
                F525800_0052E750(mObj);
                switch (mObj->GetType())
                {
                case 2:
                    r = 1;
                    break;
                case 5:
                    r = F52c4e0_0052E750();
                    break;
                default:
                    mCount = 1;
                    if (mObj->HasVec())
                    {
                        Vec_0052E750* v = mObj->GetVec();
                        mCount = v->e - v->b;
                    }
                    mA60 = 0;
                    if (mObj->Flags() & 0x100)
                        F52b200_0052E750(1);
                    else if (!F52ad00_0052E750(1) && (mObj->Flags() & 1))
                        F52b200_0052E750(1);
                    if (mA50)
                        r = 1;
                    break;
                }
                if (r && notify)
                {
                    F524d10_0052E750(0xebb67ef7, mObj, mA4C);
                    return r;
                }
            }
            mState = 5;
            F524d10_0052E750(0xebb67ef7, mObj, 0);
        }
    }
    return r;
}
#pragma code_seg()
// submitted: ef-b; model claude-opus-5-5

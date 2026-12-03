struct G225Q_0080FC30 {
    virtual bool QI(unsigned id, void** out);
    virtual void AddRef();
    virtual void Release();
    virtual void V0_0(){}
    virtual void V0_1(){}
    virtual void V0_2(){}
    virtual void V0_3(){}
    virtual void V0_4(){}
    virtual void V0_5(){}
    virtual int Type();
};
struct G225W_0080FC30 {
    virtual void V1_0(){}
    virtual void V1_1(){}
    virtual void V1_2(){}
    virtual void V1_3(){}
    virtual void V1_4(){}
    virtual void V1_5(){}
    virtual void V1_6(){}
    virtual bool Ready();
    virtual void V2_0(){}
    virtual void V2_1(){}
    virtual void V2_2(){}
    virtual void V2_3(){}
    virtual void V2_4(){}
    virtual void V2_5(){}
    virtual void V2_6(){}
    virtual void V2_7(){}
    virtual void V2_8(){}
    virtual void SetOn(bool b);
    virtual void Off();
    virtual bool Active();
};
struct G225B_0080FC30 { void Stop_008905c4(); void Start_008905f0(); };
struct G225P_0080FC30 {
    virtual void V5_0(){}
    virtual void V5_1(){}
    virtual void V5_2(){}
    virtual void V5_3(){}
    virtual void V5_4(){}
    virtual void V5_5(){}
    virtual void V5_6(){}
    virtual void V5_7(){}
    virtual void V5_8(){}
    virtual void V5_9(){}
    virtual void V5_10(){}
    virtual void V5_11(){}
    virtual void V5_12(){}
    virtual void V5_13(){}
    virtual void V5_14(){}
    virtual void V5_15(){}
    virtual void V5_16(){}
    virtual void V5_17(){}
    virtual void V5_18(){}
    virtual void V5_19(){}
    virtual void V5_20(){}
    virtual void V5_21(){}
    virtual void V5_22(){}
    virtual void V5_23(){}
    virtual void V5_24(){}
    virtual void V5_25(){}
    virtual void V5_26(){}
    virtual void V5_27(){}
    virtual void V5_28(){}
    virtual void V5_29(){}
    virtual void V5_30(){}
    virtual void V5_31(){}
    virtual void V5_32(){}
    virtual void V5_33(){}
    virtual void V5_34(){}
    virtual void V5_35(){}
    virtual void V5_36(){}
    virtual void V5_37(){}
    virtual void V5_38(){}
    virtual void V5_39(){}
    virtual void V5_40(){}
    virtual void V5_41(){}
    virtual void V5_42(){}
    virtual void V5_43(){}
    virtual void V5_44(){}
    virtual void V5_45(){}
    virtual void V5_46(){}
    virtual void V5_47(){}
    virtual void V5_48(){}
    virtual void V5_49(){}
    virtual void V5_50(){}
    virtual void V5_51(){}
    virtual void V5_52(){}
    virtual void V5_53(){}
    virtual void V5_54(){}
    virtual void V5_55(){}
    virtual void V5_56(){}
    virtual void V5_57(){}
    virtual void V5_58(){}
    virtual void V5_59(){}
    virtual void V5_60(){}
    virtual void V5_61(){}
    virtual void V5_62(){}
    virtual void V5_63(){}
    virtual void V5_64(){}
    virtual void V5_65(){}
    virtual void V5_66(){}
    virtual void V5_67(){}
    virtual void V5_68(){}
    virtual void V5_69(){}
    virtual void V5_70(){}
    virtual void V5_71(){}
    virtual void V5_72(){}
    virtual void V5_73(){}
    virtual void V5_74(){}
    virtual void V5_75(){}
    virtual void V5_76(){}
    virtual void V5_77(){}
    virtual void V5_78(){}
    virtual void V5_79(){}
    virtual void V5_80(){}
    virtual void V5_81(){}
    virtual void V5_82(){}
    virtual void V5_83(){}
    virtual void V5_84(){}
    virtual void V5_85(){}
    virtual void V5_86(){}
    virtual void V5_87(){}
    virtual void V5_88(){}
    virtual void V5_89(){}
    virtual void V5_90(){}
    virtual void Close();
    char pad1[0x174 - 4];
    char f174;
    char pad2[0x190 - 0x175];
    G225W_0080FC30* w190;
    G225B_0080FC30* B() { return (G225B_0080FC30*)((char*)this + 0xe0); }
};
struct G225_0080FC30 {
    bool Handle(G225Q_0080FC30* m);
};
#pragma code_seg(".text$0080FC30")
bool G225_0080FC30::Handle(G225Q_0080FC30* m)
{
    char* t = (char*)this;
    if (m->QI(0xda1062fa, (void**)&m))
    {
        switch (m->Type())
        {
            case 2:
            {
                G225P_0080FC30* p = (G225P_0080FC30*)(t - 0x224);
                if (p->f174)
                {
                    if (p->w190 && p->w190->Active())
                    {
                        p->w190->Off();
                    }
                    p->B()->Stop_008905c4();
                    p->Close();
                    p->f174 = 0;
                }
                break;
            }
            case 3:
            char* c_6 = t;
            if (*(char*)(c_6 - 0xb0) == 1)
            {
                break;
            }
            G225W_0080FC30*& w = *(G225W_0080FC30**)(t - 0x94);
            if (w && w->Ready())
            {
                w->SetOn(true);
            }
            ((G225B_0080FC30*)(t - 0x144))->Start_008905f0();
            *(char*)(t - 0xb0) = 1;
            break;
            return true;
            m->Release();
        }
        m->Release();
    }
    return true;
}
#pragma code_seg()

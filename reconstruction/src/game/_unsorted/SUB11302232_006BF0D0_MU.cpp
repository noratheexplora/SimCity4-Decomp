//@@block 006BF0D0
struct G177_Msg_006BF0D0_006BF0D0 {
    virtual void v0_006BF0D0(); virtual void v1_006BF0D0(); virtual void v2_006BF0D0(); virtual void v3();
    virtual unsigned GetType();
    virtual void v5_006BF0D0(); virtual void v6_006BF0D0(); virtual void v7_006BF0D0(); virtual void v8_006BF0D0(); virtual void v9_006BF0D0();
    virtual void v10_006BF0D0(); virtual void v11_006BF0D0(); virtual void v12_006BF0D0(); virtual void v13_006BF0D0(); virtual void v14_006BF0D0();
    virtual void v15_006BF0D0(); virtual void v16_006BF0D0(); virtual void v17_006BF0D0(); virtual void v18_006BF0D0();
    virtual int GetData();
};
struct G177_P_006BF0D0_006BF0D0 { int vp; void Fn_006BE7B0(int a); };
struct G177_S_006BF0D0_006BF0D0 {
    char pad[0x30 - 0];
    unsigned char f30;
    char pad2[3];
    int f34;
    bool DoMessage(G177_Msg_006BF0D0_006BF0D0 *m);
};
#pragma code_seg(".text$006BF0D0")
bool G177_S_006BF0D0_006BF0D0::DoMessage(G177_Msg_006BF0D0_006BF0D0 *m)
{
    switch (m->GetType())
    {
        case 0x66956810:
        break;
        case 0x66956816:
        if (f30 != 0 && f34 == 9)
        {
            f30 = 0;
            f34 = 0;
        }
        break;
        case 0x66956814:
        ((G177_P_006BF0D0_006BF0D0 *)((char *)this - 4))->Fn_006BE7B0(5);
        break;
        case 0x6695681a:
        ((G177_P_006BF0D0_006BF0D0 *)((char *)this - 4))->Fn_006BE7B0(m->GetData());
        break;
        case 0x07699455:
        case 0x278e6003:
        case 0x678e6e3a:
        f30 = 1;
        break;
        case 0x99ef1142:
        f30 = 1;
        break;
        case 0x99ef1143:
        f30 = 1;
        break;
        default:
        return true;

    }
    return true;
}
#pragma code_seg()




// submitted: wave6-a; model claude-opus-5-5

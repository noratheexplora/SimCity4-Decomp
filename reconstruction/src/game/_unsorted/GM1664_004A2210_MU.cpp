//@@block 004A2210
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IMsg_A2_004A2210 { virtual bool QI(unsigned, void*); V4 V1 V1 virtual unsigned GetType(); };
struct IList_A2_004A2210 { V1 V1 virtual void Release(); IMsg_A2_004A2210** b; IMsg_A2_004A2210** e; };
struct ITgt_A2_004A2210 { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual unsigned char GetKind(); };
struct IX_A2_004A2210 { V4 V1 V1 virtual bool Get(unsigned, int, IList_A2_004A2210**); };
struct IH_A2_004A2210 { V4 V1 V1 virtual IX_A2_004A2210* Find(); };
struct C_A2_004A2210 {
    void* vt; int m4, m8;
    int m0c;
    IH_A2_004A2210* m10;
    bool FUN_004a2210(IMsg_A2_004A2210* msg);
};
#pragma code_seg(".text$004A2210")
bool C_A2_004A2210::FUN_004a2210(IMsg_A2_004A2210* msg)
{
    bool result = false;
    if (msg->GetType() != 0xa823821e)
        return false;
    ITgt_A2_004A2210* t = 0;
    if (m0c == 0)
        return true;
    if (msg->QI(0xe9793a65, &t)) {
        if (t->GetKind() == m0c) {
            if (m0c == 3 && m10) {
                IX_A2_004A2210* x = m10->Find();
                if (x) {
                    IList_A2_004A2210* l;
                    if (x->Get(0xa8322b7f, 1, &l)) {
                        for (IMsg_A2_004A2210** it = l->b; it != l->e; ++it) {
                            if (*it == msg) {
                                result = true;
                                break;
                            }
                        }
                        l->Release();
                    }
                }
            }
            else
                result = true;
        }
        t->Release();
    }
    return result;
}
#pragma code_seg()





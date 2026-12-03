//@@block 006AB810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma pack(push, 4)
struct G14l_Dept_006AB810 {
    V4 virtual int GetType(); V4 V1 virtual __int64 GetCost(); V4 V4 virtual bool IsLocked();
    char p[0x3c]; __int64 funding;
};
#pragma pack(pop)
struct G14l_Node_006AB810 { int color; G14l_Node_006AB810* parent; G14l_Node_006AB810* left; G14l_Node_006AB810* right; unsigned key; G14l_Dept_006AB810* d; };
extern float g14l_min_006AB810;
struct G14l_Budget_006AB810 {
    char p0[0x34]; float cur; float max; char p3c[0xc]; bool locked; char p49[3]; G14l_Node_006AB810* header;
    void DoDepartmentFundingChanged_006AB810();
    void SendBudgetChangeMessage_006AB810(unsigned, int);
    void SetFunding(const float* pv, int arg, bool notify);
};
#pragma code_seg(".text$006AB810")
void G14l_Budget_006AB810::SetFunding(const float* pv, int arg, bool notify)
{
    struct FW_006AB810 { float v; };
    FW_006AB810 fw = *(const FW_006AB810*)pv;
    if (fw.v < g14l_min_006AB810)
    {
        fw = *(FW_006AB810*)&g14l_min_006AB810;
    }
    if (fw.v > max)
    {
        fw = *(FW_006AB810*)&max;
    }
#define f fw.v
    if (!locked)
    {
        if (cur != f)
        {
            G14l_Node_006AB810* head = header;
            *(FW_006AB810*)&cur = fw;
            for (G14l_Node_006AB810* n = head->left; n != head;)
            {
                G14l_Dept_006AB810* d = n->d;
                if (!d->IsLocked())
                {
                    if (d->GetType() != 1)
                    {
                        __int64 r = (__int64)(d->GetCost() * f + 0.5f);
                        if (r < 0)
                        {
                            r = 0;
                        }
                        d->funding = r;
                    }
                }
                // KEEP-WORSE: real rb-tree increment
                G14l_Node_006AB810* x = n;
                if (x->right != 0)
                {
                    x = x->right;
                    while (x->left != 0)
                    {
                        x = x->left;
                    }
                }
                else
                {
                    G14l_Node_006AB810* y = x->parent;
                    while (x == y->right)
                    {
                        x = y;
                        y = y->parent;
                    }
                    if (x->right != y)
                    {
                        x = y;
                    }
                }
                n = x;
            }
            if (notify)
            {
                DoDepartmentFundingChanged_006AB810();
            }
            SendBudgetChangeMessage_006AB810(0x8dac3e7, arg);
        }
    }
}
#undef f
#pragma code_seg()







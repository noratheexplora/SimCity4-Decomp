//@@block 007F6200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Timer62_007F6200 { char d[0x10]; unsigned GetElapsedTime(); void Restart(); };
struct Cam62_007F6200 { bool ScrollByViewportAngle(int, float); };
struct V3D62_007F6200 { void UpdateCostIndicator(float); void DoScrollEnd(); bool DoTemporarySimHiddenPause(); void DoTemporarySimHiddenResume(); };
struct Src62_007F6200 { V4 V4 V1 virtual int vf9(); };
struct Tgt62_007F6200 { char p[0x1c]; int m1c; };
struct Ren62_007F6200 { V4 V4 V1 V1 virtual Tgt62_007F6200* vf10(); V4 V4 V1 V1 virtual void vf21(); };
struct Obj62_007F6200 { V1 virtual void AddRef(); virtual void Release(); };
struct LN62_007F6200 { LN62_007F6200* next; LN62_007F6200* prev; Obj62_007F6200* val; };
struct Mgr62_007F6200 { V4 virtual void vf4(Obj62_007F6200*, int); };
extern Mgr62_007F6200* g_b43ccc_007F6200;
bool SC4GetPopupModalDialogsSafe_007F6200();
bool SC4GetPopupModalDialogsEnabled_007F6200();
void __cdecl Free62_007F6200(void*);
inline const double& Min62_007F6200(const double& a, const double& b) { return b < a ? b : a; }
struct cSC4View3DWinTimer_007F6200 {
    char p0[0xd9]; bool md9; char pda[2]; Src62_007F6200* mdc; char pe0[4]; Cam62_007F6200* me4; Ren62_007F6200* me8; char pec[4];
    float mf0; Timer62_007F6200 mf4; char p104[0x3c]; LN62_007F6200* m140; char p144[0xc]; bool m150; char p151[3];
    Timer62_007F6200 m154; char p164[8]; bool m16c; char p16d[3]; unsigned m170; char p174[0x1a8];
    int m31c; float m320; bool m324; char p325[8]; char m32d; char p32e[2]; float m330;
    bool DoTimer();
};
#pragma code_seg(".text$007F6200")
bool cSC4View3DWinTimer_007F6200::DoTimer()
{
    if (m150)
    {
        unsigned el = mf4.GetElapsedTime();
        if (!(mf0 != 0.0f && (float)el <= mf0))
        {
            mf4.Restart();
            float fdt = (float)Min62_007F6200(0.5, (float)el * 1e-06);
            V3D62_007F6200* v = (V3D62_007F6200*)((char*)this - 0xc);
            v->UpdateCostIndicator(fdt);
            if (m324)
            {
                bool r = me4->ScrollByViewportAngle(m31c, (float)(fdt * m320 * 25.0));
                if (m32d == 1)
                {
                    m320 -= m330;
                    if (m320 <= 0.0f)
                    {
                        if (m324)
                            v->DoScrollEnd();
                        m324 = 0;
                    }
                }
                if (r)
                    v->DoTemporarySimHiddenPause();
            }
            if (m16c && m154.GetElapsedTime() > m170)
                v->DoTemporarySimHiddenResume();
            int val;
            if (!md9) val = mdc->vf9();
            me8->vf10()->m1c = val;
            me8->vf21();
        }
    }
    if (m140->next != m140 && SC4GetPopupModalDialogsSafe_007F6200())
    {
        Obj62_007F6200* o = m140->next->val;
        if (o)
            o->AddRef();
        LN62_007F6200* n = m140->next;
        LN62_007F6200* next = n->next;
        LN62_007F6200* prev = n->prev;
        prev->next = next;
        next->prev = prev;
        Obj62_007F6200* ov = n->val;
        if (ov)
            ov->Release();
        Free62_007F6200(n);
        if (SC4GetPopupModalDialogsEnabled_007F6200())
            g_b43ccc_007F6200->vf4(o, 0);
        if (o)
            o->Release();
    }
    return true;
}
// submitted: wave23-a; model claude-opus-5-5

//@@block 00672D60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IUnk_00672D60 { virtual bool QI(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct IUnkX_00672D60 : IUnk_00672D60 { V1 V1 virtual unsigned Get(int); };
struct cRZVariant {
  V1 V1 V1 virtual unsigned GetType(); V64 V16 V16 V16 V4 V4 V1 virtual bool GetUnk(unsigned, IUnk_00672D60**);
  cRZVariant(); ~cRZVariant();
  bool CopyFrom(const cRZVariant*);
  void RefIGZUnknown(IUnk_00672D60*);
  int d[3]; char _dbs_prm[4]; };
struct GZCom_00672D60 { V1 V1 V1 virtual bool Create(unsigned, unsigned, void**); };
struct GZCom2_00672D60 { V1 V1 V1 virtual bool F(unsigned, IUnk_00672D60**); };
GZCom_00672D60* GZCOM();
struct PropInfo_00672D60 { char pad[0x38]; unsigned clsid; char pad2[0x5c - 0x3c]; cRZVariant var; };
struct PNode_00672D60 { PNode_00672D60* l; PNode_00672D60* p; PNode_00672D60* r; unsigned key; int pad; int v14; int v18; };
struct PIter_00672D60 { PNode_00672D60* n; };
struct PropMap_00672D60 { PNode_00672D60* head; unsigned size; PIter_00672D60* find(PIter_00672D60*, const unsigned&); PropInfo_00672D60& operator[](const unsigned&); };
struct PEditor_00672D60 : IUnk_00672D60 { V1 virtual void SetId(unsigned); V1 virtual void SetValue(const cRZVariant*); };
struct XUnk_00672D60 : IUnk_00672D60 { virtual void Set3(int*); virtual void Set4(int); };
extern PropMap_00672D60 g_props_00672D60;
extern PropMap_00672D60 g_props2_00672D60;
#pragma code_seg(".text$00672D60")
bool GetValueEditor_00672D60(unsigned id, const cRZVariant* def, unsigned iid, void** out)
{
    cRZVariant v;
    bool r;
    r = false;
    {
        PIter_00672D60 it;
        g_props_00672D60.find(&it, id);
        if (it.n == g_props_00672D60.head)
        {
            return false;
        }
    }
    if (def)
    {
        v.CopyFrom(def);
    }
    else
    {
        if (g_props_00672D60[id].var.GetType() != 0x10)
        {
            v.CopyFrom(&g_props_00672D60[id].var);
        }
        else
        {
            IUnkX_00672D60* u = 0;
            if (g_props_00672D60[id].var.GetUnk(0xe4fda3d4, (IUnk_00672D60**)&u))
            {
                IUnk_00672D60* p = 0;
                if (((GZCom2_00672D60*)GZCOM())->F(u->Get(1), &p))
                {
                    v.RefIGZUnknown(p);
                    p->Release();
                }
            }
        }
    }
    PEditor_00672D60* ed;
    if (GZCOM()->Create(g_props_00672D60[id].clsid, 0x6c5ff7b, (void**)&ed))
    {
        unsigned c = g_props_00672D60[id].clsid;
        if (c == 0xa7847d6a || c == 0x281f7625)
        {
            XUnk_00672D60* x = 0;
            if (ed->QI(0x787ecc4, (void**)&x))
            {
                PIter_00672D60 it2;
                PNode_00672D60* n = it2.n;
                PIter_00672D60 it2_s1;
                g_props2_00672D60.find(&it2_s1, id);
                if (n != g_props2_00672D60.head)
                {
                    x->Set4(n->v14);
                    XUnk_00672D60* c_39 = x;
                    XUnk_00672D60* c_88 = c_39;
                    c_88->Set3(&n->v18);
                }
                x->Release();
            }
        }
        r = ed->QI(iid, out);
        if (!(!r))
        {
            ed->SetId(id);
            ed->SetValue(&v);
        }
        ed->Release();
    }
    return r;
}
#pragma code_seg()

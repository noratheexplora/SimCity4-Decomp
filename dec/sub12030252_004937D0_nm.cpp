//@@block 004937D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Xf { char b0; char b1; char pad[2]; float m[9]; float t[3]; float s; };
struct IInst { V4 V4 V1 virtual void GetXf(Xf* x); virtual void SetXf(const Xf* x); };
struct IModel { V1 virtual void AddRef(); virtual void Release(); virtual unsigned Count(); virtual void GetInsts(IInst** arr, unsigned* n); };
struct IOccM { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void GetPos(float* p); V4 V4 V1 V1 virtual IModel* GetModel(); };
struct IRend { V16 V4 V4 V1 V1 V1 virtual bool Has(IInst* i); V1 V1 virtual void Update(IInst* i); };
struct SAlloc { int state; IInst** ptr; int buf[10]; IInst** New(unsigned n); };
struct DOp { IOccM* p; char kind; };
struct DVec { void push_back(const DOp* op); };
void __cdecl OpDel5e5620(void* p);
struct ModelMaker { char pad[0x14]; IRend* rend; char pad2[0xcc]; DVec defer; char pad3[0xb]; int deferring;
  void DoOccupantMoved(IOccM* occ, int unused, unsigned type); };
#pragma code_seg(".text$004937D0")
void ModelMaker::DoOccupantMoved(IOccM* occ, int unused, unsigned type)
{
    if (type == 0x74758926 || type == 0xa823821e || type == 0x278128a0)
    {
        if (deferring)
        {
            DOp op;
            IOccM* p = 0;
            if (occ)
            {
                occ->AddRef();
                p = occ;
                op.p = p;
            }
            op.kind = 5;
            defer.push_back(&op);
            if (!p)
            {
                return;
            }
            op.p = 0;
            p->Release();
            return;
        }
        float pos[3];
        occ->GetPos(pos);
        IModel* m = occ->GetModel();
        if (m)
        {
            m->AddRef();
            unsigned n = m->Count();
            if (n)
            {
                SAlloc sa;
                sa.state = -1;
                sa.ptr = 0;
                IInst** arr = sa.New(n);
                m->GetInsts(arr, &n);
                for (unsigned i = 0; i < n; ++i)
                {
                    IInst* in = arr[i];
                    Xf x;
                    x.m[0] = 1.0f;
                    x.m[3] = 0;
                    x.m[6] = 0;
                    x.m[1] = 0;
                    x.m[4] = 1.0f;
                    x.m[7] = 0;
                    x.m[2] = 0;
                    x.m[5] = 0;
                    x.m[8] = 1.0f;
                    x.s = 1.0f;
                    x.t[0] = 0;
                    x.t[1] = 0;
                    x.t[2] = 0;
                    x.b1 = 0;
                    x.b0 = 0;
                    Xf* a_20 = &x;
                    in->GetXf(a_20);
                    x.t[0] = pos[0];
                    x.t[1] = pos[1];
                    x.t[2] = pos[2];
                    x.b1 |= 1;
                    x.b0++;
                    in->SetXf(&x);
                    if (rend->Has(in))
                    {
                        IInst* c_21 = in;
                        rend->Update(c_21);
                    }
                }
                if (sa.state != -1 && sa.ptr)
                {
                    OpDel5e5620(sa.ptr);
                }
            }
            m->Release();
        }
    }
}
#pragma code_seg()



// submitted: wave14-a; model claude-opus-5-5
// improves: 004937D0

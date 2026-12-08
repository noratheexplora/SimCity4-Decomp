#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISC4Lua {
  V4 V1 V1 virtual int GetTop(); virtual void SetTop(int); V1 V1 V1 virtual void Pop(int);
  V16 V4 V4 V4 V1 V1 V1 virtual void PushValue(int);
  V4 V1 V1 virtual int Ref(int);
  V4 V4 V1 V1 V1 virtual void Unref(int);
  V4 V4 virtual bool IsFunction(int); virtual bool IsTable(int);
};
struct IsScriptObj { V16 V4 V4 V4 V1 V1 virtual int GetRef(); };
bool __cdecl IsGetGlobal(cISC4Lua*, const char*);
bool __cdecl IsGetField(cISC4Lua*, const char*, int);
extern const char* g_b09ad0; extern const char* g_b09ad4; extern const char* g_b09ac4; extern const char* g_b09ac8;
extern const char* g_b09acc; extern const char* g_b09ad8; extern const char* g_b09adc;
struct Csm {
  char pad0[0x24];
  cISC4Lua *mpLua;
  char pad28[0xadc - 0x28];
  int mRefs[7];
  void InitScriptFuncRef(const char*, int, int*);
  void InitScriptRefs(IsScriptObj* p);
  cISC4Lua *Lua() const { return mpLua; }
  void ReleaseRef(int &ref) { if (Lua() && ref != -2) Lua()->Unref(ref); ref = -2; }
};
#pragma code_seg(".text$00525800")
void Csm::InitScriptRefs(IsScriptObj* p)
{
    if (p) {
        if (mpLua) {
            int top = mpLua->GetTop();
            int ref = p->GetRef();
            mpLua->PushValue(ref);
            int idx = mpLua->GetTop();
            if (mpLua->IsTable(idx)) {
                InitScriptFuncRef(g_b09ad0, idx, &mRefs[0]);
                InitScriptFuncRef(g_b09ad4, idx, &mRefs[1]);
                InitScriptFuncRef(g_b09ac4, idx, &mRefs[2]);
                InitScriptFuncRef(g_b09ac8, idx, &mRefs[3]);
                InitScriptFuncRef(g_b09acc, idx, &mRefs[4]);
                InitScriptFuncRef(g_b09ad8, idx, &mRefs[5]);
                int *last = &mRefs[6];
                InitScriptFuncRef(g_b09adc, idx, last);
                if (*last == -2 && IsGetGlobal(Lua(), "base_citysituation_advice")) {
                    if (IsGetField(mpLua, g_b09adc, mpLua->GetTop())) {
                        if (mpLua->IsFunction(-1))
                            *last = mpLua->Ref(1);
                        else
                            mpLua->Pop(1);
                    }
                    mpLua->Pop(1);
                }
            }
            mpLua->SetTop(top);
        }
    } else {
        if (mpLua && mRefs[0] != -2) mpLua->Unref(mRefs[0]);
        mRefs[0] = -2;
        ReleaseRef(mRefs[1]);
        ReleaseRef(mRefs[2]);
        ReleaseRef(mRefs[3]);
        ReleaseRef(mRefs[4]);
        ReleaseRef(mRefs[5]);
        ReleaseRef(mRefs[6]);
    }
}
#pragma code_seg()


// submitted: wave14-a; model claude-opus-5-5
// improves: 00525800

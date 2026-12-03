struct G287_T_004BBA20 { char pad[0x160]; int a; int b; };
struct G287_S_004BBA20 { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual G287_T_004BBA20* Get(int id); };
struct G287_V_004BBA20 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
 virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
 virtual void v40(); virtual void v41(); virtual void v42();
 virtual void Set(int v); };
struct G287_C_004BBA20 {
  char pad0[4]; char inited; char pad1[7]; int k1; int k2; char pad2[8]; G287_V_004BBA20* view; char pad3[8]; int id; G287_S_004BBA20* srv;
  char pad4[1]; char flag; char pad5[6]; int e0; int e1; int e2; int e3;
  bool Init();
};
extern G287_S_004BBA20* g_287;
void G287_pre();
#pragma code_seg(".text$004BBA20")
bool G287_C_004BBA20::Init()
{
    if (!inited) {
        k1 = 0x26d7881c;
        k2 = 0x66db057f;
        G287_pre();
        srv = g_287;
        if (srv) {
            srv->AddRef();
            G287_T_004BBA20* t = srv->Get(id);
            e0 = t->a;
            e1 = t->b;
            e2 = 0;
            e3 = 0;
            view->Set(e0);
        }
        flag = 0;
    }
    return true;
}
#pragma code_seg()

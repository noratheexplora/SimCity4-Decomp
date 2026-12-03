extern float DAT_00b49aec;
struct G229Q_V3_006CD2B0 { float x, y, z; G229Q_V3_006CD2B0() { x = DAT_00b49aec; y = DAT_00b49aec; z = DAT_00b49aec; } };
struct G229Q_E_006CD2B0 { char type; char pad[0x23]; int f24; float f28[3]; };
struct G229Q_Vec_006CD2B0 { G229Q_E_006CD2B0* b; G229Q_E_006CD2B0* e; };
struct G229Q_Cfg_006CD2B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();  virtual G229Q_Vec_006CD2B0* Objs(); };
struct G229Q_Lot_006CD2B0;
struct G229Q_Obj_006CD2B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();  virtual void V70(int a); };
struct G229Q_Fac_006CD2B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();  virtual G229Q_Obj_006CD2B0* V44(int t, G229Q_V3_006CD2B0* p, int z); };
struct G229Q_Dev_006CD2B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();  virtual void V9C(void* b, G229Q_Cfg_006CD2B0* a, G229Q_E_006CD2B0* e, G229Q_V3_006CD2B0* v, int* o);
    char pad[0x38 - 4]; G229Q_Fac_006CD2B0* fac;
    int Pick_006CD010(float* f, G229Q_V3_006CD2B0* v);
    void Add_006CD2B0(void* b, G229Q_Cfg_006CD2B0* a, int c);
};
#pragma code_seg(".text$006CD2B0")
void G229Q_Dev_006CD2B0::Add_006CD2B0(void* b, G229Q_Cfg_006CD2B0* a, int c)
{
    G229Q_Vec_006CD2B0* v = a->Objs();
    if (v) {
        int n = v->e - v->b;
        for (int i = 0; i < n; i++) {
            G229Q_E_006CD2B0* e = &v->b[i];
            if (e->type == 4) {
                G229Q_V3_006CD2B0 pos;
                int out;
                V9C(b, a, e, &pos, &out);
                int t = Pick_006CD010(e->f28, &pos);
                if (t) {
                    G229Q_Obj_006CD2B0* o = fac->V44(t, &pos, 0);
                    if (o) o->V70(e->f24);
                }
            }
        }
    }
}
#pragma code_seg()



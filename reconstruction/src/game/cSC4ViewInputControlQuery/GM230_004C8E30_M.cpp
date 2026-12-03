extern char DAT_00a80810[];
struct G230Q_Obj_004C8E30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void V8c(void* p);
};
struct G230Q_Mgr_004C8E30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual int V2c(int a, int b, int c);
    virtual G230Q_Obj_004C8E30* V30(int a, int b);
};
extern G230Q_Mgr_004C8E30* DAT_00b43d8c;
struct G230Q_Str_004C8E30 { void* vt; char* b; char* e; char* c; int d; };
bool __cdecl G230Q_F006CE7A0(int a, int b, int c);
void* __cdecl G230Q_Alloc_0090CF54(unsigned n);
void __cdecl G230Q_Free_0090CF63(void* p);
bool __cdecl G230Q_F004C3C00(int a, int b, void* s);
#pragma code_seg(".text$004C8E30")
bool __cdecl G230Q_Fn_004C8E30(int a1, int a2, char flag, int a4, int a5, int a6)
{
    if (flag != 0) {
        G230Q_Mgr_004C8E30* m = DAT_00b43d8c;
        if (G230Q_F006CE7A0(a4, a5, 0) && m->V2c(a6, a4, a5)) {
            G230Q_Obj_004C8E30* o = m->V30(a4, a5);
            if (o) {
                G230Q_Str_004C8E30 s;
                s.b = 0; s.e = 0; s.c = 0;
                char* p = (char*)G230Q_Alloc_0090CF54(8);
                s.b = p; s.e = p; s.c = p + 8;
                *p = 0;
                s.vt = DAT_00a80810;
                s.d = 0;
                o->V8c(&s);
                bool r = G230Q_F004C3C00(a1, a2, &s);
                s.vt = DAT_00a80810;
                if (s.b) G230Q_Free_0090CF63(s.b);
                return r;
            }
        }
        return false;
    }
    return true;
}
#pragma code_seg()

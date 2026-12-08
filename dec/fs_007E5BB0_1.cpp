// flags: eh
struct G140B_Scr { virtual void v0(); virtual void AddRef(); G140B_Scr *Ctor_00776F90(int a); void Init_007778D0(); };
struct G140B_Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
virtual int Get(int a); };
void *__cdecl G140B_new_005E55E0(unsigned n);
struct G140B_Win { char pad[0xc]; G140B_Src src; char pad2[0x404-0x10]; G140B_Scr *scr; void CreateProgressScreen_007E5BB0(int a); };
#pragma code_seg(".text$007E5BB0")
void G140B_Win::CreateProgressScreen_007E5BB0(int a)
{
    G140B_Scr *s = (G140B_Scr *)G140B_new_005E55E0(0xc0);
    G140B_Scr * c_153 = *(G140B_Scr * volatile*)&scr;
    {
        G140B_Scr *r = s ? s->Ctor_00776F90(src.Get(a)) : 0;
        scr = r;
        r->AddRef();
    }
    scr->Init_007778D0();
}
#pragma code_seg()

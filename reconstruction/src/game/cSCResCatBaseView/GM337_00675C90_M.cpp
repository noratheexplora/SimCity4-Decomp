struct T337_00675C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int v5(unsigned a); };
struct R337_00675C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(int a, int b); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(int a, int b); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(int a); };
struct A337_00675C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual R337_00675C90 *v3(); virtual void v4(); virtual void v5(int a, int b); virtual void v6(); virtual void v7(int a, int b); virtual void v8(); virtual void v9(); virtual void v10(int a); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(int a); };
struct W337_00675C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual char v3(int a, unsigned b, A337_00675C90 **out); };
struct X337_00675C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(R337_00675C90 *r); char pad[0xd4]; int f; R337_00675C90 *Do(int p1, int p2, int p3, int p4); };
W337_00675C90 *Get1_337();
T337_00675C90 *Get2_337();
#pragma code_seg(".text$00675C90")
R337_00675C90 *X337_00675C90::Do(int p1, int p2, int p3, int p4)
{
    A337_00675C90 *a;
    if (!Get1_337()->v3(0x592, 0x212cdc1f, &a)) return 0;
    R337_00675C90 *r = a->v3();
    a->v7(2, 0);
    a->v7(4, 0);
    if (p4) a->v18(p4);
    else a->v18(Get2_337()->v5(0xc8963c5c));
    a->v10(f);
    r->v74(p3);
    a->v5(0, 0);
    r->v68(0x10000, 1);
    v14(r);
    r->v56(p1, p2);
    a->v2();
    return r;
}
#pragma code_seg()

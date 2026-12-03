struct R_7AAB10_007AAB10 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct O_7AAB10_007AAB10 {
    virtual char QI(unsigned id, R_7AAB10_007AAB10 **out);
    virtual void v1();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void S32(unsigned id, void *cb, int a);
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void S68(int a, int b);
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void S86(int a);
};
char __cdecl F_007aab10(int a, int b, O_7AAB10_007AAB10 *p, int c);
#pragma code_seg(".text$007AAB10")
char __cdecl F_007aab10(int a, int b, O_7AAB10_007AAB10 *p, int c)
{
    R_7AAB10_007AAB10 *r1;
    p->S68(0x8000, 0);
    if (p->QI(0x8810, &r1)) {
        p->S86(c);
        r1->Release();
    }
    R_7AAB10_007AAB10 *r2 = 0;
    if (p->QI(0xa1336cc0, &r2))
        p->S86(c);
    else
        p->S32(0x22ba0121, (void *)F_007aab10, c);
    if (r2) r2->Release();
    return 1;
}
#pragma code_seg()

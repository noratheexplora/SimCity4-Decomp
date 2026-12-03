struct G232W_007E6F60;
struct G232S_007E6F60;
struct G232A_007E6F60;
struct G232B_007E6F60;
struct G232W_007E6F60 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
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
  virtual void F64();
  virtual void F68();
  virtual bool F6c();
};
struct G232S_007E6F60 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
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
  virtual void v32();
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
  virtual void v68();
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
  virtual G232W_007E6F60 *Get();
};
struct G232A_007E6F60 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void F18();
  virtual void F1c();
  virtual void v8();
  virtual bool F24();
};
struct G232B_007E6F60 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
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
  virtual void v32();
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
  virtual void v68();
  virtual void F114();
  virtual void F118();
};

struct G232C_007E6F60 { void A_0076E420(); bool B_0076B6A0(); void C_0076E470(); };
struct G232D_007E6F60 { void A_00769B30(); bool B_007696C0(); void C_007696B0(); };
extern G232S_007E6F60 *DAT_00b43cec;
struct G232X_007E6F60 {
    char pad0[0x2d4];
    char f2d4;
    char pad1[0x2e8-0x2d5];
    G232A_007E6F60 *m1;
    char pad2[0x2f8-0x2ec];
    G232C_007E6F60 *m3;
    G232D_007E6F60 *m5;
    G232B_007E6F60 *m2;
    char pad3[0x30c-0x304];
    G232B_007E6F60 *m4;
    char pad4[0x370-0x310];
    unsigned id;
    int state;
    void F(unsigned v);
};
#pragma code_seg(".text$007E6F60")
void G232X_007E6F60::F(unsigned v)
{
    bool ok = true;
    if (state == 0) {
        if (v == 0x49edf9b7) {
            DAT_00b43cec->Get()->F64();
            f2d4 = ok;
        } else if (DAT_00b43cec->Get()->F6c()) {
            DAT_00b43cec->Get()->F68();
            ok = false;
        }
        if (m1) {
            if (v == 0x41) m1->F18();
            else if (m1->F24()) { m1->F1c(); ok = false; }
        }
        if (m2) {
            if (v == 0x99887755) m2->F114();
            else { m2->F118(); ok = false; }
        }
        if (m3) {
            if (v == 0x15200002) m3->A_0076E420();
            else if (m3->B_0076B6A0()) { m3->C_0076E470(); ok = false; }
        }
        if (m4) {
            if (v == 0x15200003) m4->F114();
            else { m4->F118(); ok = false; }
        }
        if (m5) {
            if (v == 0xabc54125) m5->A_00769B30();
            else if (m5->B_007696C0()) { m5->C_007696B0(); ok = false; }
        }
    }
    if (v) { id = v; state = 0; }
    else if (ok) state = 1;
}
#pragma code_seg()

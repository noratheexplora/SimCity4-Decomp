struct G231Rec_00466EF0 { virtual void v0(); virtual void AddRef(); };
struct G231Obj_00466EF0 { virtual void v0(); virtual void AddRef(); G231Obj_00466EF0 *Ctor_00466700(); };
struct G231Msg_00466EF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Add(void*, unsigned); };
struct G231Sim_00466EF0 { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual unsigned G174(); virtual unsigned G178(); };
struct G231Gen_00466EF0 { virtual void v0(); virtual void AddRef(); };
struct G231Mgr_00466EF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual G231Rec_00466EF0 *G90(); };
extern G231Msg_00466EF0 *DAT_00b43ccc;
extern G231Sim_00466EF0 *DAT_00b43cec;
extern G231Gen_00466EF0 *DAT_00b43d0c;
extern G231Mgr_00466EF0 *DAT_00b43d68;
extern G231Gen_00466EF0 *DAT_00b43cf4;
void *__cdecl New_005E55E0(unsigned n);
struct G231_00466EF0 {
  char pad0[4]; char pad4[0xc]; bool inited; char pad11[3];
  unsigned c14, c18; G231Obj_00466EF0 *c1c; G231Sim_00466EF0 *c20; G231Rec_00466EF0 *c24; G231Gen_00466EF0 *c28; G231Gen_00466EF0 *c2c;
  bool Init();
  void Sub_00466CD0();
};
#pragma code_seg(".text$00466EF0")
bool G231_00466EF0::Init()
{
  if (!inited) {
    inited = true;
    G231Msg_00466EF0 *m = DAT_00b43ccc;
    m->Add(pad4, 0xc53d10aa);
    m->Add(pad4, 0x26d31ec1);
    m->Add(pad4, 0xa9ded179);
    if (!c20) {
      c20 = DAT_00b43cec;
      c20->AddRef();
      c14 = c20->G174();
      c18 = c20->G178();
    }
    if (!c28) { c28 = DAT_00b43d0c; c28->AddRef(); }
    if (!c24) { c24 = DAT_00b43d68->G90(); c24->AddRef(); }
    if (!c2c) { c2c = DAT_00b43cf4; c2c->AddRef(); }
    if (!c1c) {
      G231Obj_00466EF0 *o = (G231Obj_00466EF0*)New_005E55E0(0x34);
      if (o) o = o->Ctor_00466700(); else o = 0;
      c1c = o;
      o->AddRef();
    }
    Sub_00466CD0();
  }
  return true;
}
#pragma code_seg()

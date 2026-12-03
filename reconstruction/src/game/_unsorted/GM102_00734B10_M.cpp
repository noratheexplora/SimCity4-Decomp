struct G102AB_Obj_00734B10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();  virtual int Id(); };
struct G102AB_Svc_00734B10 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8();  virtual void Send(int a, G102AB_Obj_00734B10* o, int b); };
struct G102AB_Msg_00734B10 { int type; int id; int val; };
G102AB_Svc_00734B10* G102AB_Get913c46();
struct G102AB_00734B10 { bool DoMsg(G102AB_Obj_00734B10* o, G102AB_Msg_00734B10* m); };
#pragma code_seg(".text$00734B10")
bool G102AB_00734B10::DoMsg(G102AB_Obj_00734B10* o, G102AB_Msg_00734B10* m) {
    if (o->Id() == 0x10000001 && m->type == 3 && m->id == 0x287259f6) {
        int v = m->val;
        G102AB_Svc_00734B10* s = G102AB_Get913c46();
        if (v == 0xb) s->Send(0xf, o, 0xb);
        return true;
    }
    return false;
}
#pragma code_seg()

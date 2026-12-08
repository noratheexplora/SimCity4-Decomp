//@@block 00603710
struct G234P_00603710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual int W(); virtual int H(); };
struct G234W_00603710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual G234P_00603710* Parent(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual int W(); virtual int H(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void Move(int x, int y); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual int Get(int* a, int* b, int f); };
struct G234_00603710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual bool Check(int v); bool Do(G234W_00603710* w, int flag); };
#pragma code_seg(".text$00603710")
bool G234_00603710::Do(G234W_00603710* w, int flag)
{
	if (w) {
		int x, y;
		if (Check(w->Get(&x, &y, flag))) {
			char flag2 = (char)flag;
			if (flag2) {
				G234P_00603710* p = w->Parent();
				if (p) {
					int pw = p->W();
					int ph = p->H();
					int ww = w->W();
					int wh = w->H();
					if (x <= pw - 8 && y <= ph - 8 && ww + x >= 8 && wh + y >= 8) w->Move(x, y);
					else w->Move(8, 8);
				}
			} else {
				w->Move(x, y);
			}
			return true;
		}
	}
	return false;
}
// submitted: wave17-d; model claude-opus-5-5
// improves: 00603710
// cleaner: no volatile or param-slot casts: fresh int x,y locals

extern const float DAT_00a81054;
struct G105_T_00532E90 { char pad[0x9c]; float f; char pad2[0x21c - 0xa0]; float x, y, z; };
struct G105_FT_00532E90 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
	virtual G105_T_00532E90* Target(int k);
	bool GetStreamTargetPoint(float* out);
};
#pragma code_seg(".text$00532E90")
bool G105_FT_00532E90::GetStreamTargetPoint(float* out)
{
	G105_T_00532E90* t = Target(16);
	if (t && t->f >= DAT_00a81054) {
		out[0] = t->x; out[1] = t->y; out[2] = t->z;
		return true;
	}
	return false;
}
#pragma code_seg()

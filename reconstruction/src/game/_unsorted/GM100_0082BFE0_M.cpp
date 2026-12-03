struct G100D_0082BFE0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void Op(int a, float *buf, int b);
	char pad[0x34 - 4]; int x, y, z, w;
	void Clear();
};
#pragma code_seg(".text$0082BFE0")
void G100D_0082BFE0::Clear()
{
	float r[4];
	r[0] = (float)x;
	r[1] = (float)y;
	r[2] = (float)z;
	r[3] = (float)w;
	Op(3, r, 2);
}
#pragma code_seg()

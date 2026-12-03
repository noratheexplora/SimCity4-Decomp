struct G193V_007E6E40 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05();
	virtual bool s6(float f);
};
struct G193O_007E6E40 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
	virtual G193V_007E6E40 *s9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void s20();
};
struct G193S_007E6E40 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
	virtual void v09(); virtual void v10(); virtual void v11();
	virtual unsigned s12();
	virtual void v13(); virtual void v14();
	virtual unsigned s15();
};
struct G193T_007E6E40 {
	char pad[0x98];
	virtual void v();
};
struct G193T2_007E6E40 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
	virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37();
	virtual void s38();
};
extern G193S_007E6E40 *DAT_00b43dbc;
extern G193T2_007E6E40 *DAT_00b43c94;
struct G193_007E6E40 {
	char pad[0xf4];
	G193O_007E6E40 *o;
	void Update();
};
#pragma code_seg(".text$007E6E40")
void G193_007E6E40::Update()
{
	if (o) {
		G193S_007E6E40 *s = DAT_00b43dbc;
		unsigned a = s->s12();
		unsigned b = s->s15();
		DAT_00b43c94->s38();
		G193V_007E6E40 *v = o->s9();
		if (v && v->s6((float)b * 0.016666668f + (float)a))
			o->s20();
	}
}
#pragma code_seg()

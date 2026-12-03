struct G81Q_004F9640 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Set(int id, int v, int w); };
struct G81_004F9640 {
	char pad0[0x10]; G81Q_004F9640 *q; int pad14; int vol; float scale;
	char pad20[0x2c]; int *lst; int cnt;
	void Update();
	void SetVolume(int v);
};
#pragma code_seg(".text$004F9640")
void G81_004F9640::SetVolume(int v){
	float f = (float)v * scale;
	vol = v;
	q->Set(0x15, (int)f, 0);
	if (*lst != (int)lst || cnt != 0) Update();
}
#pragma code_seg()

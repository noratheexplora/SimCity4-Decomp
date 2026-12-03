struct G213O_006A3E60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual float V8(); };
struct G213M_006A3E60 { G213O_006A3E60 *&Idx(const int &k); };
struct G213_006A3E60 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void Get(float *out, int id, int z);
	char pad[0x50 - 4];
	G213M_006A3E60 map;
	int F(int id);
};
#pragma code_seg(".text$006A3E60")
int G213_006A3E60::F(int id)
{
	switch (id) {
	case 0x1011: case 0x1021: case 0x1031:
		return 0;
	}
	float b[4];
	Get(b, id, 0);
	float t = b[1] + b[2] + b[3];
	return (int)(map.Idx(id)->V8() * t);
}
#pragma code_seg()

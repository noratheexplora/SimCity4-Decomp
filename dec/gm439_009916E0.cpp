struct V24_439 { unsigned d[10]; void Init(int a); };
struct B8_439 { void Init(); };
struct G439 {
	int vt0, vt4, vt8, f0c, f10;
	int b14, b18, b1c, f20;
	V24_439 vec24;
	char pad[0x5c - 0x4c];
	char flag5c;
	int f60;
	G439 *Ctor();
};
#pragma code_seg(".text$009916E0")
G439 *G439::Ctor()
{
	vt0 = 0xadb26c;
	vt4 = 0xadb29c;
	((B8_439 *)&vt8)->Init();
	vt0 = 0xadb2e0;
	vt4 = 0xadb2c8;
	vt8 = 0xadb2b4;
	b14 = 0; b18 = 0; b1c = 0;
	f20 = 0;
	vec24.d[0] = 0; vec24.d[1] = 0; vec24.d[2] = 0; vec24.d[3] = 0; vec24.d[4] = 0;
	vec24.d[5] = 0; vec24.d[6] = 0; vec24.d[7] = 0; vec24.d[8] = 0; vec24.d[9] = 0;
	vec24.Init(0);
	flag5c = 0;
	f60 = 0;
	return this;
}
#pragma code_seg()


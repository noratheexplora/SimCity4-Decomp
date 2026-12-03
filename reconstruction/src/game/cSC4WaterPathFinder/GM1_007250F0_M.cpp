struct HashMap { char d[0x3034]; void F00724f70(); };
struct cSC4WaterPathFinder {
	char b4;
	int f8;
	HashMap map;
	int f3040, f3044;
	char pad[0x10];
	char f3058;
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	cSC4WaterPathFinder();
};
#pragma code_seg(".text$007250F0")
cSC4WaterPathFinder::cSC4WaterPathFinder()
{
	b4 = 0;
	f8 = 0;
	map.F00724f70();
	f3040 = 0;
	f3044 = 0;
	f3058 = 0;
}
#pragma code_seg()

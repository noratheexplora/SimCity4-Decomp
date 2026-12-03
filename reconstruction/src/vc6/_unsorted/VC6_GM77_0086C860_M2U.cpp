// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G77_Info_0086C860_0086C860 { int size; int pad; short s; short pad2; int v; char rest[0x60 - 16]; };
struct G77_G_0086C860_0086C860 { short a; short b; int c; };
struct G77_Obj_0086C860_0086C860 { virtual void v0_0086C860(); virtual void v1_0086C860(); virtual void v2_0086C860(); virtual void v3(); virtual void __stdcall Q(G77_Info_0086C860_0086C860 *i); };
extern G77_G_0086C860_0086C860 DAT_00b52a90_0086C860;
#pragma code_seg(".text$0086C860")
void G77_Caps_0086C860_0086C860(G77_Obj_0086C860_0086C860 *obj){
	G77_Info_0086C860_0086C860 i;
	i.size = 0x60;
	obj->Q(&i);
	DAT_00b52a90_0086C860.b = i.s;
	DAT_00b52a90_0086C860.c = i.v;
	DAT_00b52a90_0086C860.a = 1;
}
#pragma code_seg()

typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
void FUN_0058b050(void*);
void FUN_0058b180(void*);
void FUN_00408a70(u32,u32,void*);
void FUN_0058aff0(u32,u32);
void FUN_0058aea0(u32,u32);
void FUN_0044d3a0(char*,char*);
void FUN_00586ac0(u32,u32,u32,int(*)(int));
int FUN_0051c9f0(void*);
u32 FUN_00582fe0();
void FUN_0058adc0(int,u32);
void FUN_00583130();
int* FUN_0058a670(void*);
void FUN_005833f0(u32);
void FUN_0058ae30(int,void*);
void FUN_0050c540(int);
void FUN_00464430(int);
void FUN_0058b8b0();
void FUN_00589bd0(int);
void* FUN_0090cf54(u32);
void FUN_0090cf63(void*);
u32 FUN_00588bc0(u32,u32,u32,void*);
void FUN_00589d90(u32,u32,u32,void*,int);
void FUN_0058a540(u32,u32,u32,void*,int);
void FUN_0058a880();
u32 FUN_00588b10(u32,u32,u32,void*);
void FUN_00589e00(u32,u32,u32,void*,int);
void FUN_0058a4c0(u32,u32,u32,void*,int);
void FUN_005db590();
extern "C" int tolower(int);

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

struct G58_0058BE50 { int v[1]; void F58BAE0(int,int,int); void F58BC70(int,int,int); void F58BF30(char*,u32); void F58BFF0(char*,int); };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$0058BE50")
void FUN_0058be50(int a, int b)
{
	int i1, i3;
	int *p2, *p4, *p5;
	if (a != b) {
		p5 = (int*)(a + 0xc);
		do {
			if (p5[8] != 0) FUN_0090cf63((void*)p5[8]);
			i1 = p5[3];
			for (i3 = p5[2]; i3 != i1; i3 += 0x18)
				if (*(int*)(i3 + 4) != 0) FUN_0090cf63((void*)*(int*)(i3 + 4));
			if (p5[2] != 0) FUN_0090cf63((void*)p5[2]);
			p2 = (int*)*p5;
			for (p4 = (int*)p5[-1]; p4 != p2; p4 += 0x1b)
				if (*p4 != 0) FUN_0090cf63((void*)*p4);
			if (p5[-1] != 0) FUN_0090cf63((void*)p5[-1]);
			a += 0x38;
			p5 += 0xe;
		} while (a != b);
	}
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

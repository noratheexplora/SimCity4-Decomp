struct G180_P_007B6680 {
 virtual void p0();
 virtual void p1();
 virtual void p2();
 virtual void p3();
 virtual void p4();
 virtual void p5();
 virtual void p6();
 virtual void p7();
 virtual void p8();
 virtual void p9();
 virtual void p10();
 virtual void p11();
 virtual void p12();
 virtual void p13();
 virtual void p14();
 virtual void p15();
 virtual void p16();
 virtual void p17();
 virtual void p18();
 virtual void p19();
 virtual void p20();
 virtual void p21();
 virtual void p22();
 virtual void p23();
 virtual void p24();
 virtual void p25();
 virtual void p26();
 virtual void p27();
 virtual void p28();
 virtual void p29();
 virtual void p30();
 virtual void p31();
 virtual void p32();
 virtual void p33();
 virtual void p34();
 virtual void p35();
 virtual void p36();
 virtual void p37();
 virtual void p38();
 virtual void p39();
 virtual void p40();
 virtual int A(); virtual int B(); };
struct G180_W_007B6680 {
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void v3();
 virtual void v4();
 virtual void v5();
 virtual void v6();
 virtual void v7();
 virtual void v8();
 virtual void v9();
 virtual void v10();
 virtual G180_P_007B6680 *Parent();
 virtual void v12();
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual void v40();
 virtual void v41();
 virtual void v42();
 virtual int GetX(); virtual int GetY(); virtual int GetR(); virtual int GetB();
 virtual void v47();
 virtual void v48();
 virtual void v49();
 virtual void v50();
 virtual void v51();
 virtual void v52();
 virtual void v53();
 virtual void v54();
 virtual void v55();
 virtual void SetPos(int x, int y);
 void F(); };
#pragma code_seg(".text$007B6680")
void G180_W_007B6680::F()
{
	G180_P_007B6680 *p = Parent();
	int dx = 0, dy = 0;
	if (GetX() < 0) {
		dx = -GetX();
	} else if (p) {
		if (GetR() > p->A())
			dx = p->A() - GetR();
	}
	if (GetY() < 0) {
		dy = -GetY();
	} else if (p) {
		if (GetB() > p->B())
			dy = p->B() - GetB();
	}
	SetPos(GetX() + dx, GetY() + dy);
}
#pragma code_seg()

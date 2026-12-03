// Thunks of the software driver's view object (names inferred): wrappers that forward
// their arguments to other virtual slots (some with a repeated pair) or to the full object.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

struct cFullObj
{
	// 0x008EA950: the generic implementation both thunks below fill in (13 arguments)
	void Fn8EA950(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, i32 a10, i32 a11, i32 a12, u8 a13);
};

class cView
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual void v07();
	virtual void v08();
	virtual void v09();
	virtual void v10();
	virtual void v11();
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
	virtual void v43();
	virtual void v44();
	virtual void v45();
	virtual void v46();
	virtual void v47();
	virtual void v48();
	virtual void v49();
	virtual void v50();
	virtual void v51();
	virtual void v52();
	virtual void v53();
	virtual void v54();
	virtual void v55();
	virtual void v56();
	virtual void v57();
	virtual void v58();
	virtual void v59();
	virtual void v60();
	virtual void v61();
	virtual void v62();
	virtual void v63();
	virtual void v64();
	virtual void v65();
	virtual void v66();
	virtual void v67();
	virtual void v68();
	virtual void Slot69(i32 a0, i32 a1, i32 a2, i32 a3, i32 b2, i32 b3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8);   // 0x008EA320 forwards here
	virtual void v70();
	virtual void Slot71(i32 a0, i32 a1, i32 a2, i32 a3, i32 b2, i32 b3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9);
	virtual void v72();
	virtual void Slot73(i32 a0, i32 a1, i32 a2, i32 a3, i32 b2, i32 b3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9);
	void Thunk8EA320(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8);                 // 0x008EA320
	void Thunk8EA360(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9);         // 0x008EA360
	void Thunk8EA3B0(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9);         // 0x008EA3B0
	void Thunk8EADF0(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, i32 a10); // 0x008EADF0
	void Thunk8EAE40(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, i32 a10, i32 a11); // 0x008EAE40
};

#define B(o) (*(u8 *)((char *)this + (o)))

#pragma code_seg(".text$008EA320")
void cView::Thunk8EA320(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8)
{
	Slot69(a0, a1, a2, a3, a2, a3, a4, a5, a6, a7, a8);
}

#pragma code_seg(".text$008EA360")
void cView::Thunk8EA360(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9)
{
	Slot71(a0, a1, a2, a3, a2, a3, a4, a5, a6, a7, a8, a9);
}

#pragma code_seg(".text$008EA3B0")
void cView::Thunk8EA3B0(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9)
{
	Slot73(a0, a1, a2, a3, a2, a3, a4, a5, a6, a7, a8, a9);
}

#pragma code_seg(".text$008EADF0")
void cView::Thunk8EADF0(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, i32 a10)
{
	cFullObj *o = (cFullObj *)((char *)this - 8);
	o->Fn8EA950(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, -1, 0, B(0x1d1));
}

#pragma code_seg(".text$008EAE40")
void cView::Thunk8EAE40(i32 a0, i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, i32 a10, i32 a11)
{
	((cFullObj *)((char *)this - 8))->Fn8EA950(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, 1, 0);
}
#pragma code_seg()

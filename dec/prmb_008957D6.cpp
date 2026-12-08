// flags: o1
// NM 008957D6 register a resource object under its name (+0x54) in the catalog map: new key -> build record and insert; known key -> append to the key's list unless an equal-typed one exists; draft, control flow complete
typedef unsigned int uint32_t;
struct d17S { void *vt; char *p; char *end; int cap; };
void d17Free(void *);
void __fastcall d17Log(d17S *);                            // 0x578390
void __fastcall d17Lower(d17S *);                          // 0x90EAC5
void *d17MapFind(void *map, d17S *key);                    // 0x8FEB1E
struct d17Rec { char pad[0x28]; };
void __fastcall d17Rec_ctor(d17Rec *);                     // 0x894144
void __fastcall d17Rec_make(void *out, d17S *, d17Rec *);  // 0x894740
void __fastcall d17Rec_free(void *);                       // 0x89415F
void __fastcall d17Rec_dtor(d17Rec *);                     // 0x96EDBC
void __fastcall d17TokDtor(void *);                        // 0x414250
void __fastcall d17MapIns(void *map, void *out, void *rec);   // 0x8953A9
void __fastcall d17ListAdd(void *list, void *node, d17S *);    // 0x4DFC60
void __fastcall d17ListPush(void *list, void *item);           // 0x89408D
void __fastcall d17Fn119e(void *, void *, void *, void *);      // 0x92119E
struct d17Res2 {
	virtual void s0() = 0; virtual int AddRef() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void GetName(void *) = 0;  // 0x14
	virtual void s6() = 0;
	virtual int Id1c() = 0;  // 0x1c
	virtual void s8() = 0;
	virtual int Id24() = 0;  // 0x24
	virtual int Type() = 0;  // 0x28
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void Name54(void *) = 0;  // 0x54
};
struct d17Reg {
	char pad[0x28]; char list28[0x18]; char map40[8];
	char Add(d17Res2 *r);
};
#pragma code_seg(".text$008957D6")
char d17Reg::Add(d17Res2 *r)
{
    if (r)
    {
        d17S name;
        d17Log(&name);
        r->Name54(&name);
        void *hit = d17MapFind(map40, &name);
        if (hit == (*(void **)map40))
        {
            d17Rec rec;
            d17Rec_ctor(&rec);
            char tmp[0x50];
            d17Rec_make(tmp, &name, &rec);
            d17TokDtor((char *)&rec + 4);
            d17Rec_dtor(&rec);
            d17S nm;
            r->GetName(&nm);
            unsigned id1 = r->Id1c();
            int id2 = r->Id24();
            r->AddRef();
            int id3 = r->Id1c();
            char out[0x10];
            d17Fn119e(&nm, out, &r, &id3);
            d17MapIns(map40, out, tmp);
            d17Lower(&nm);
            d17ListAdd(list28, out, &nm);
            d17Rec_free(&nm);
            return true;
            d17Free(name.p);
        }
        char *lst = (char *)hit + 0x24;
        char *head = *(char **)lst;
        char *it = *(char **)head;
        while (it != head)
        {
            if ((*(d17Res2 **)(it + 8))->Type() == r->Type())
            {
                break;
            }
            it = *(char **)it;
        }
        if (it == head)
        {
            d17Res2 * c_637 = *(d17Res2 * volatile*)&r;
            void *item = c_637;
            r->AddRef();
            d17ListPush(lst, &item);
            d17Free(name.p);
            return true;
        }
        d17Free(name.p);
    }
    return false;
}
#pragma code_seg()

//@@block 007EB320
extern "C" char* strcpy(char*, const char*);
#pragma intrinsic(strcpy)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern void* PTR_FUN_00a80810[];
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
void* FUN_005e55e0(uint);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct RS {
  void** vt; char* b; char* e; char* c; int f;
  int FUN_00408480(const char*); int _pad_prm[1]; };
struct App {
    virtual void app_v00();
    virtual void AddRef();
    virtual void Release();
    virtual void app_v03();
    virtual void app_v04();
    virtual void app_v05();
    virtual void app_v06();
    virtual void app_v07();
    virtual void app_v08();
    virtual void app_v09();
    virtual void app_v10();
    virtual void app_v11();
    virtual void app_v12();
    virtual void app_v13();
    virtual void app_v14();
    virtual void app_v15();
    virtual void app_v16();
    virtual void f44();
    virtual void app_v18();
    virtual void app_v19();
    virtual void app_v20();
    virtual void app_v21();
    virtual void app_v22();
    virtual void app_v23();
    virtual void app_v24();
    virtual void app_v25();
    virtual void app_v26();
    virtual void app_v27();
    virtual void app_v28();
    virtual void app_v29();
    virtual void app_v30();
    virtual void app_v31();
    virtual void app_v32();
    virtual void app_v33();
    virtual void app_v34();
    virtual void app_v35();
    virtual void app_v36();
    virtual void app_v37();
    virtual char* f98();
};
struct Cfg {
    virtual void cfg_v00();
    virtual void cfg_v01();
    virtual void cfg_v02();
    virtual void cfg_v03();
    virtual void cfg_v04();
    virtual void cfg_v05();
    virtual void cfg_v06();
    virtual void cfg_v07();
    virtual void cfg_v08();
    virtual void cfg_v09();
    virtual void cfg_v10();
    virtual void cfg_v11();
    virtual void cfg_v12();
    virtual void f34(RS*);
    virtual void cfg_v14();
    virtual void f3c(int);
    virtual void cfg_v16();
    virtual void f44(RS*);
    virtual void cfg_v18();
    virtual void cfg_v19();
    virtual void cfg_v20();
    virtual void cfg_v21();
    virtual void cfg_v22();
    virtual void f5c(int);
    virtual void cfg_v24();
    virtual void f64(int);
};
struct Msg { uint id; void* ctl; int a; W_prmw<long> b; int _pad_prm[6]; };
struct Sink {
    virtual void sink_v00();
    virtual void sink_v01();
    virtual void sink_v02();
    virtual void f0c(Msg*);
};
struct Proc0 {
    virtual void proc0_v00();
    virtual void AddRef();
    virtual void Release();
    virtual Sink* f0c();
    virtual void proc0_v04();
    virtual void proc0_v05();
    virtual void proc0_v06();
    virtual void f1c(void*);
};
struct EProc { V1 virtual void AddRef(); virtual void Release();
  EProc* FUN_0076a840(Proc0*); long FUN_0076a4e0(); };
struct Filter { V1 virtual void AddRef(); virtual void Release();
  Filter* FUN_0076a3c0(void*); };
struct Inner {
    virtual void inner_v00();
    virtual void inner_v01();
    virtual void inner_v02();
    virtual void inner_v03();
    virtual void inner_v04();
    virtual void inner_v05();
    virtual void inner_v06();
    virtual void inner_v07();
    virtual void inner_v08();
    virtual void inner_v09();
    virtual void inner_v10();
    virtual void inner_v11();
    virtual void inner_v12();
    virtual void inner_v13();
    virtual void inner_v14();
    virtual void inner_v15();
    virtual void inner_v16();
    virtual void inner_v17();
    virtual void inner_v18();
    virtual void inner_v19();
    virtual void inner_v20();
    virtual void inner_v21();
    virtual void inner_v22();
    virtual void inner_v23();
    virtual void inner_v24();
    virtual void inner_v25();
    virtual void inner_v26();
    virtual void inner_v27();
    virtual void inner_v28();
    virtual void inner_v29();
    virtual void inner_v30();
    virtual void inner_v31();
    virtual void inner_v32();
    virtual void inner_v33();
    virtual void inner_v34();
    virtual void inner_v35();
    virtual void inner_v36();
    virtual void inner_v37();
    virtual void inner_v38();
    virtual void inner_v39();
    virtual void inner_v40();
    virtual void inner_v41();
    virtual void inner_v42();
    virtual void inner_v43();
    virtual void inner_v44();
    virtual void inner_v45();
    virtual void inner_v46();
    virtual void inner_v47();
    virtual void inner_v48();
    virtual void inner_v49();
    virtual void inner_v50();
    virtual void inner_v51();
    virtual void inner_v52();
    virtual void inner_v53();
    virtual void inner_v54();
    virtual void inner_v55();
    virtual void inner_v56();
    virtual void inner_v57();
    virtual void inner_v58();
    virtual void inner_v59();
    virtual void inner_v60();
    virtual void inner_v61();
    virtual void inner_v62();
    virtual void inner_v63();
    virtual void inner_v64();
    virtual void inner_v65();
    virtual void inner_v66();
    virtual void inner_v67();
    virtual void inner_v68();
    virtual void inner_v69();
    virtual void inner_v70();
    virtual void inner_v71();
    virtual void inner_v72();
    virtual void inner_v73();
    virtual void inner_v74();
    virtual void inner_v75();
    virtual void inner_v76();
    virtual void inner_v77();
    virtual void inner_v78();
    virtual void inner_v79();
    virtual void inner_v80();
    virtual void inner_v81();
    virtual void inner_v82();
    virtual void inner_v83();
    virtual void inner_v84();
    virtual void inner_v85();
    virtual void inner_v86();
    virtual void inner_v87();
    virtual void inner_v88();
    virtual void inner_v89();
    virtual void inner_v90();
    virtual void inner_v91();
    virtual void inner_v92();
    virtual void inner_v93();
    virtual void inner_v94();
    virtual void inner_v95();
    virtual void inner_v96();
    virtual void inner_v97();
    virtual void inner_v98();
    virtual void inner_v99();
    virtual void inner_v100();
    virtual void inner_v101();
    virtual void inner_v102();
    virtual void inner_v103();
    virtual void inner_v104();
    virtual void inner_v105();
    virtual void inner_v106();
    virtual void inner_v107();
    virtual void inner_v108();
    virtual void inner_v109();
    virtual void inner_v110();
    virtual void inner_v111();
    virtual void inner_v112();
    virtual void inner_v113();
    virtual void inner_v114();
    virtual void inner_v115();
    virtual void f1d0(Filter*);
};
struct Ctl {
    virtual void ctl_v00();
    virtual void ctl_v01();
    virtual void Release();
    virtual void ctl_v03();
    virtual void ctl_v04();
    virtual Inner* f14();
    virtual void ctl_v06();
    virtual void ctl_v07();
    virtual void ctl_v08();
    virtual void ctl_v09();
    virtual void ctl_v10();
    virtual void ctl_v11();
    virtual void ctl_v12();
    virtual void ctl_v13();
    virtual void ctl_v14();
    virtual void ctl_v15();
    virtual void ctl_v16();
    virtual void ctl_v17();
    virtual void ctl_v18();
    virtual void ctl_v19();
    virtual void ctl_v20();
    virtual void ctl_v21();
    virtual void ctl_v22();
    virtual void ctl_v23();
    virtual void ctl_v24();
    virtual void ctl_v25();
    virtual void ctl_v26();
    virtual void ctl_v27();
    virtual void ctl_v28();
    virtual void ctl_v29();
    virtual void ctl_v30();
    virtual void ctl_v31();
    virtual void ctl_v32();
    virtual void f84(int);
    virtual void ctl_v34();
    virtual void ctl_v35();
    virtual void ctl_v36();
    virtual void ctl_v37();
    virtual void ctl_v38();
    virtual void ctl_v39();
    virtual void ctl_v40();
    virtual void ctl_v41();
    virtual void ctl_v42();
    virtual void ctl_v43();
    virtual void ctl_v44();
    virtual void fb4(RS*);
    virtual void ctl_v46();
    virtual int fbc();
    virtual void fc0(int, int);
    virtual void ctl_v49();
    virtual void ctl_v50();
    virtual void ctl_v51();
    virtual void ctl_v52();
    virtual void ctl_v53();
    virtual void ctl_v54();
    virtual void ctl_v55();
    virtual void ctl_v56();
    virtual void ctl_v57();
    virtual void ctl_v58();
    virtual void ctl_v59();
    virtual void ctl_v60();
    virtual void ctl_v61();
    virtual void ctl_v62();
    virtual void ctl_v63();
    virtual void ctl_v64();
    virtual void ctl_v65();
    virtual void ctl_v66();
    virtual void ctl_v67();
    virtual void ctl_v68();
    virtual void ctl_v69();
    virtual void ctl_v70();
    virtual void ctl_v71();
    virtual void ctl_v72();
    virtual void ctl_v73();
    virtual void ctl_v74();
    virtual void f12c(int, int);
    virtual void f130(int);
};
struct Dlg {
    virtual char QI(uint, void*);
    virtual void dlg_v01();
    virtual void Release();
    virtual void dlg_v03();
    virtual void dlg_v04();
    virtual void dlg_v05();
    virtual void dlg_v06();
    virtual void dlg_v07();
    virtual void dlg_v08();
    virtual void dlg_v09();
    virtual void dlg_v10();
    virtual void dlg_v11();
    virtual void dlg_v12();
    virtual void dlg_v13();
    virtual void dlg_v14();
    virtual void dlg_v15();
    virtual void dlg_v16();
    virtual void dlg_v17();
    virtual void dlg_v18();
    virtual void dlg_v19();
    virtual void dlg_v20();
    virtual void dlg_v21();
    virtual void dlg_v22();
    virtual void f5c();
    virtual void dlg_v24();
    virtual void dlg_v25();
    virtual void dlg_v26();
    virtual void dlg_v27();
    virtual void dlg_v28();
    virtual void dlg_v29();
    virtual void dlg_v30();
    virtual void dlg_v31();
    virtual void dlg_v32();
    virtual void dlg_v33();
    virtual void dlg_v34();
    virtual void dlg_v35();
    virtual void dlg_v36();
    virtual char f94(uint, uint, Ctl**);
    virtual void dlg_v38();
    virtual void dlg_v39();
    virtual void dlg_v40();
    virtual int fa4();
    virtual int fa8();
    virtual void dlg_v43();
    virtual void dlg_v44();
    virtual void dlg_v45();
    virtual void dlg_v46();
    virtual void dlg_v47();
    virtual void dlg_v48();
    virtual void dlg_v49();
    virtual void dlg_v50();
    virtual void dlg_v51();
    virtual void dlg_v52();
    virtual void dlg_v53();
    virtual void dlg_v54();
    virtual void dlg_v55();
    virtual void fe0(int, int);
};
struct Mgr {
    virtual void mgr_v00();
    virtual void mgr_v01();
    virtual void mgr_v02();
    virtual void mgr_v03();
    virtual void mgr_v04();
    virtual void mgr_v05();
    virtual void f18(Dlg*);
    virtual void mgr_v07();
    virtual void mgr_v08();
    virtual void mgr_v09();
    virtual void f28(Dlg*, int);
};
struct Par {
    virtual void par_v00();
    virtual void par_v01();
    virtual void par_v02();
    virtual void par_v03();
    virtual void par_v04();
    virtual void par_v05();
    virtual void par_v06();
    virtual void par_v07();
    virtual void par_v08();
    virtual void par_v09();
    virtual void par_v10();
    virtual void par_v11();
    virtual void par_v12();
    virtual void par_v13();
    virtual void par_v14();
    virtual void par_v15();
    virtual void par_v16();
    virtual void par_v17();
    virtual void par_v18();
    virtual void par_v19();
    virtual void par_v20();
    virtual void par_v21();
    virtual void par_v22();
    virtual void f5c(Dlg*);
    virtual void par_v24();
    virtual void par_v25();
    virtual void par_v26();
    virtual void par_v27();
    virtual void par_v28();
    virtual void par_v29();
    virtual void par_v30();
    virtual void par_v31();
    virtual void par_v32();
    virtual void par_v33();
    virtual void par_v34();
    virtual void par_v35();
    virtual void par_v36();
    virtual void par_v37();
    virtual void par_v38();
    virtual void par_v39();
    virtual void par_v40();
    virtual int fa4(Dlg*);
};
struct Self {
    virtual void self_v00();
    virtual void self_v01();
    virtual void self_v02();
    virtual void self_v03();
    virtual void self_v04();
    virtual void self_v05();
    virtual void self_v06();
    virtual void self_v07();
    virtual void self_v08();
    virtual void self_v09();
    virtual void self_v10();
    virtual void self_v11();
    virtual void self_v12();
    virtual void self_v13();
    virtual void self_v14();
    virtual void self_v15();
    virtual void self_v16();
    virtual void self_v17();
    virtual void self_v18();
    virtual void self_v19();
    virtual void self_v20();
    virtual void self_v21();
    virtual void self_v22();
    virtual void self_v23();
    virtual void self_v24();
    virtual void self_v25();
    virtual void self_v26();
    virtual void self_v27();
    virtual void self_v28();
    virtual void self_v29();
    virtual void self_v30();
    virtual void self_v31();
    virtual void self_v32();
    virtual void self_v33();
    virtual void self_v34();
    virtual void self_v35();
    virtual void self_v36();
    virtual void self_v37();
    virtual void self_v38();
    virtual void self_v39();
    virtual void self_v40();
    virtual int fa4();
    virtual int fa8();
    Par* p4; int p8; int pc; int p10; int p14; int f18;
    char FUN_0099c9df(Inner*); bool FUN_0099bde4();
};
struct Key { int a; uint b; uint c; };
Dlg* FUN_005f9390(Key*, void*, uint);
short FUN_005f88d0(RS*, int);
extern App* DAT_00b43c94;
extern Cfg* DAT_00b43cec;
extern Mgr* DAT_00b43ce0;
struct View {
    virtual void view_v00();
    virtual void view_v01();
    virtual void view_v02();
    virtual void view_v03();
    virtual void view_v04();
    virtual void view_v05();
    virtual void view_v06();
    virtual void view_v07();
    virtual void view_v08();
    virtual void view_v09();
    virtual void view_v10();
    virtual void view_v11();
    virtual void view_v12();
    virtual void view_v13();
    virtual void view_v14();
    virtual void view_v15();
    virtual void view_v16();
    virtual void view_v17();
    virtual void view_v18();
    virtual void view_v19();
    virtual void view_v20();
    virtual void view_v21();
    virtual void view_v22();
    virtual void view_v23();
    virtual void view_v24();
    virtual void view_v25();
    virtual void view_v26();
    virtual void view_v27();
    virtual void view_v28();
    virtual void view_v29();
    virtual void view_v30();
    virtual void view_v31();
    virtual void view_v32();
    virtual void view_v33();
    virtual void view_v34();
    virtual void view_v35();
    virtual void view_v36();
    virtual void view_v37();
    virtual void view_v38();
    virtual void view_v39();
    virtual void view_v40();
    virtual int fa4();
    int p4; int p8; void* pc; Par* p10;
    char DoEstablishCityDialog();
};
#pragma code_seg(".text$007EB320")
char View::DoEstablishCityDialog()
{
    char* app = DAT_00b43c94->f98();
    Key key;
    int v;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0x2a41436b;
    void* parentw;
    if (this)
    {
        parentw = (char*)this + 0xc;
    }
    else
    {
        parentw = 0;
    }
    {
        Dlg* dlg = FUN_005f9390(&key, parentw, 0x6a414973);
        Proc0* proc = 0;
        EProc* holder = 0;
        Filter* f;
        if (dlg)
        {
            Ctl* ctl;
            char ok;
            DAT_00b43cec->f64(*(int*)(app + 0x46c));
            dlg->f5c();
            {
                Self* self = (Self*)((char*)this + 0xc);
                Dlg* c_243 = dlg;
                c_243->fe0((((Self*)this)->fa4() - c_243->fa4()) / 2, (self->fa8() - c_243->fa8()) / 3);
                if (proc)
                {
                    Proc0* t = proc;
                    proc = 0;
                    t->Release();
                }
                void* a_119 = &proc;
                if (c_243->QI(0x5386d516, a_119))
                {
                    EProc* m = (EProc*)FUN_005e55e0(0x20);
                    if (m)
                    {
                        EProc* e = m->FUN_0076a840(proc);
                        if (e != 0)
                        {
                            e->AddRef();
                            holder = e;
                        }
                    }
                    proc->f1c(holder);
                }
                if (c_243->f94(0xaa4149bf, 0x231a1c57, &ctl))
                {
                    ctl->f130(0x800);
                    {
                        {
                            Filter* m = (Filter*)FUN_005e55e0(0x1c);
                            if (!m)
                            {
                                goto null1;
                            }
                            f = m->FUN_0076a3c0(c_243);
                        }
                        if (f)
                        {
                            f->AddRef();
                        }
                    }
                    back1:
                    ctl->f14()->f1d0(f);
                    ctl->f84(0x80);
                    {
                        int a_99 = ctl->fbc();
                        ctl->f12c(0, a_99);
                    }
                    self->FUN_0099c9df(ctl->f14());
                    ctl->Release();
                    if (!(!f))
                    {
                        f->Release();
                    }
                }
                if (c_243->f94(0xaa4149d2, 0x231a1c57, &ctl))
                {
                    if (app[0x26c])
                    {
                        RS t;
                        const char* a_905 = app + 0x26c;
                        ctl->fc0(t.FUN_00408480(a_905), 0);
                        t.vt = PTR_FUN_00a80810;
                        {
                            char* p = t.b;
                            if (p)
                            {
                                FUN_0090cf63(p);
                            }
                        }
                    }
                    ctl->f130(0x800);
                    {
                        Filter* m = (Filter*)FUN_005e55e0(0x1c);
                        if (!m)
                        {
                            goto null2;
                        }
                        f = m->FUN_0076a3c0(c_243);
                        if (f)
                        {
                            f->AddRef();
                        }
                    }
                    back2:
                    ctl->f14()->f1d0(f);
                    ctl->f84(0x80);
                    ctl->Release();
                    {
                        Msg m;
                        m.a = 0;
                        m.b = 0;
                        m.id = 0x9b1552d8;
                        void* *ps_ctl = &m.ctl;
                        *ps_ctl = ctl;
                        proc->f0c()->f0c(&m);
                    }
                    if (f)
                    {
                        f->Release();
                    }
                }
                DAT_00b43ce0->f28(c_243, 1);
                {
                    int r = this->p10->fa4(c_243);
                    DAT_00b43ce0->f18(c_243);
                    ok = r == 0;
                }
                if (ok)
                {
                    RS s;
                    char* *ps_b = &s.b;
                    *ps_b = 0;
                    s.e = 0;
                    s.c = 0;
                    {
                        char* n = (char*)FUN_0090cf54(8);
                        s.c = n + 8;
                        s.b = n;
                        s.e = n;
                        char* c_8 = n;
                        char* c_892 = c_8;
                        *n = 0;
                    }
                    v = self->f18;
                    s.vt = PTR_FUN_00a80810;
                    s.f = 0;
                    DAT_00b43cec->f64(v);
                    Ctl* c2;
                    *(int*)(app + 0x46c) = v;
                    Ctl** a_64 = &c2;
                    if (c_243->f94(0xaa4149bf, 0x231a1c57, a_64))
                    {
                        c2->fb4(&s);
                        RS* a_59 = &s;
                        RS* c_151 = a_59;
                        FUN_005f88d0(c_151, 0x1ff);
                        char* a_324 = app + 0x6c;
                        strcpy(a_324, s.b);
                        DAT_00b43cec->f34(&s);
                        DAT_00b43cec->f3c(1);
                        c2->Release();
                    }
                    if (!(!(c_243->f94(0xaa4149d2, 0x231a1c57, &c2))))
                    {
                        c2->fb4(&s);
                        RS* a_25 = &s;
                        FUN_005f88d0(a_25, 0x1ff);
                        strcpy(app + 0x26c, s.b);
                        DAT_00b43cec->f44(&s);
                        c2->Release();
                    }
                    {
                        App* a = DAT_00b43c94;
                        if (a)
                        {
                            a->AddRef();
                        }
                        a->f44();
                        DAT_00b43cec->f5c(1);
                        a->Release();
                    }
                    (s.vt) = PTR_FUN_00a80810;
                    char* p = s.b;
                    if (p)
                    {
                        FUN_0090cf63(p);
                    }
                }
                {
                    EProc* h = holder;
                    h->FUN_0076a4e0();
                    this->p10->f5c(c_243);
                    self->FUN_0099bde4();
                    c_243->Release();
                    if (h)
                    {
                        EProc* c_20 = h;
                        c_20->Release();
                    }
                }
                char r_99;
                if (proc)
                {
                    proc->Release();
                    r_99 = ok;
                }
                else
                {
                    r_99 = ok;
                }
                return r_99;
            }
            f = 0;
            goto back1;
            null1:
            null2:
            f = 0;
            goto back2;
            nodlg:
            return 0;
        }
        else
        {
            goto nodlg;
        }
    }
}
#pragma code_seg()
// submitted: wave19-c; model claude-opus-5-5
// fixes-bug: clean drafts had wrong vtable slot counts, this+0x14 instead of +0x10 for the parent, and dlg->Show() (vtbl 0x5c) only in dead code after return
// improves: 007EB320

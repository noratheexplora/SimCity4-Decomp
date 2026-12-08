// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BD200
extern "C" void* __cdecl alloc854(unsigned);
extern "C" void __cdecl free854(void*);
static __forceinline const unsigned& max854(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct SS854 {
  char* b; char* e; char* c;
  void Reserve(unsigned n);
  __forceinline void push_back(char ch)
  {
    if (e + 1 == c) {
      unsigned n = e - b;
      unsigned one = 1;
      Reserve(e - b + max854(n, one));
    }
    e[1] = 0;
    *e = ch;
    ++e;
  }
};
struct RZS854 {
  void* vt; SS854 s; unsigned f;
  __forceinline void init() { s.b = 0; s.e = 0; s.c = 0; char* p = (char*)alloc854(8); s.b = p; s.e = p; s.c = p + 8; *p = 0; vt = (void*)0xa80810; f = 0; }
  __forceinline void fini() { vt = (void*)0xa80810; if (s.b) free854(s.b); }
};
extern "C" void __cdecl SanitizeFileName854(const char*, RZS854*);
extern "C" void __cdecl LimitStringLength854(RZS854*, RZS854*, int);
extern "C" void __cdecl Sprintf854(RZS854*, const char*, ...);
extern const char* g_b0dbf0;
struct Alb854 {
  bool AddNew(RZS854*, unsigned);
  bool Create(RZS854*, unsigned);
  bool Convert(RZS854*, unsigned*);
  bool GoTo(unsigned);
  bool GoToAlbum(const char* name, unsigned id, bool create);
};
#pragma code_seg(".text$007BD200")
bool Alb854::GoToAlbum(const char* name, unsigned id, bool create)
{
    unsigned *a_530;
    {
        RZS854 c_47;
        RZS854 c_272;
        {
            SS854 c_23;
            RZS854 dir;
            dir.init();
            SanitizeFileName854(name, (&dir));
            RZS854 c_455 = dir;
            c_47 = c_455;
            {
                RZS854* a_257 = &dir;
                {
                    RZS854* a_379 = (a_257);
                    {
                        RZS854* a_410 = &dir;
                        LimitStringLength854(a_379, a_410, 0x30);
                    }
                }
            }
            {
                RZS854* a_547 = &dir;
                if (0 == AddNew(a_547, id))
                {
                    if (!create)
                    {
                        goto fail;
                    }
                    {
                        Create((&dir), id);
                    }
                }
            }
            {
                RZS854* a_436 = &dir;
                if (AddNew(a_436, id))
                {
                    RZS854 path;
                    {
                        RZS854 c_409 = path;
                        unsigned idx;
                        path.init();
                        {
                            Sprintf854((&path), g_b0dbf0, dir.s.b, id);
                        }
                        {
                            c_23 = path.s;
                        }
                        {
                            path.s.push_back('\\');
                        }
                        {
                            if (!(!(Convert(&path, a_530))))
                            {
                                {
                                    RZS854 c_622 = path;
                                    c_272 = c_622;
                                    {
                                        RZS854 c_147;
                                        c_147 = c_272;
                                    }
                                }
                                create = GoTo(idx);
                                path.fini();
                                dir.fini();
                                return create;
                            }
                            a_530 = &idx;
                        }
                    }
                    path.fini();
                }
            }
            fail:
            dir.fini();
            RZS854 c_285 = dir;
        }
    }
    return false;
}
#pragma code_seg()



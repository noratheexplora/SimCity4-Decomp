// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataScriptSystem_00a96b70_VT {        // vtable 00a96b70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataScriptSystem_00a96ba8_VT {        // vtable 00a96ba8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap();   // +0x14
    virtual int GetAutomataGroup();   // +0x18
    virtual int GetAutomataGroup_7(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetOccupantGroupIDMap();   // +0x24
    virtual int GetSpecialFilterOccupantGroups();   // +0x28
    virtual int GetOccupantGroup(int);   // +0x2c
    virtual int GetOccupantGroup_12(int);   // +0x30
    virtual int CreateOccupantGroup(int, int, int);   // +0x34
    virtual int GetDriveCommand(int);   // +0x38
    virtual int GetControllerTemplateMap();   // +0x3c
    virtual int CreateControllerTemplate(int, int);   // +0x40
    virtual int GetControllerTemplate(int);   // +0x44
    virtual int GetTrackBuildingGroups();   // +0x48
};
struct cISC4AutomataScriptSystem_VT {        // interface of cSC4AutomataScriptSystem, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap();   // +0x14
    virtual int GetAutomataGroup(int, int);   // +0x18
    virtual int GetAutomataGroup_7(int);   // +0x1c
    virtual int GetOccupantGroupNameMap();   // +0x20
    virtual int GetOccupantGroupIDMap();   // +0x24
    virtual int GetSpecialFilterOccupantGroups();   // +0x28
    virtual int GetOccupantGroup(int);   // +0x2c
    virtual int GetOccupantGroup_12(int);   // +0x30
    virtual int CreateOccupantGroup(int, int, int);   // +0x34
    virtual int GetDriveCommand(int);   // +0x38
    virtual int GetControllerTemplateMap();   // +0x3c
    virtual int CreateControllerTemplate(int, int);   // +0x40
    virtual int GetControllerTemplate(int);   // +0x44
    virtual int GetTrackBuildingGroups();   // +0x48
};
// ---- end generated types ----
//@@block 00523500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <string.h>
#pragma intrinsic(strlen)
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_009dd1d0(const char*);
extern "C" void* FUN_009eeb70(void*, const void*, unsigned);
extern "C" void FUN_0090f574(void*, const char*, ...);
extern char PTR_FUN_00a80810[];
extern const char* DAT_00b09a3c;
struct Lua6 { V4 V4 V1 V1 V1 virtual void Pop(int); V4 V4 V4 virtual char* ToStr(int); };
extern "C" char FUN_005fb4e0(Lua6*, const char*, float*, int);
extern "C" char FUN_005fb550(Lua6*, const char*, int*, int);
extern "C" char FUN_005fb6a0(Lua6*, const char*, int);
extern "C" char FUN_005fc100(Lua6*, void*, int);
extern "C" char FUN_005fcb70(Lua6*, void*, int);
extern "C" char FUN_005fbe40(Lua6*, void*, int);
struct SS6 { char* b; char* e; char* c; void Assign(char*, char*, char*); };
struct RS6 { char* vptr; SS6 s; int x; const char* CStr(); };
struct TR6 {
  Lua6* lua; RS6 s; int idx; char done;
  void Ctor1(Lua6*, const char*);
  void Ctor2(Lua6*, int);
  void Begin();
  void Next();
};
struct Pt6 { float x; float y; };
struct VP6 { Pt6* b; Pt6* e; Pt6* c; void Grow(Pt6*, unsigned, Pt6*); __forceinline Pt6& At(unsigned i) { return b[i]; } };
struct FV6 { float* b; float* e; float* c; };
__forceinline void* CopyTrivial(const void* first, const void* last, void* result)
{
  return (last == first) ? result :
    ((char*)FUN_009eeb70(result, first, (const char*)last - (const char*)first)) + ((const char*)last - (const char*)first);
}
struct UV6 {
  unsigned* b; unsigned* e; unsigned* c;
  __forceinline void Erase(unsigned* f, unsigned* l) {
    e = (unsigned*)CopyTrivial(l, e, f);
  }
};
struct El6 { V16 V16 V4 virtual void Del(int); };
struct LN6 { LN6* next; LN6* prev; El6 v; };
struct RC6 { void Set(VP6*); };
struct Tm6 {
  char p0[8]; SS6 m8; char p14[4]; unsigned m18; char p1c[4]; float m20; char p24[0x28];
  float m4c; float m50; int m54; char p58[4]; float m5c; char p60[0xc]; UV6 m6c; char p78[0xc];
  LN6* m84; RC6 m88;
};
struct AS6 {
  V16 virtual Tm6* Create(RS6*, unsigned); virtual Tm6* Find(RS6*);
  char p4[0x14]; Lua6* m18;
  char F1(int, Tm6*);
  char F2(int, Tm6*);
  char F3(int, Tm6*);
  char F4(int, Tm6*);
  char F5(int, Tm6*);
  char F6(int, Tm6*);
  char Import();
};
#pragma code_seg(".text$00523500")
char AS6::Import()
{
    char ok = 1;
    TR6 it;
    it.Ctor1(m18, DAT_00b09a3c);
    it.Begin();
    if (!it.done)
    {
        do
        {
            char* name = m18->ToStr(-2);
            RS6 nm;
            nm.s.b = 0;
            nm.s.e = 0;
            nm.s.c = 0;
            char* ne = name + strlen(name);
            unsigned n = ne - name;
            unsigned cp = n + 1;
            char* q;
            if (cp <= 0xffffffffu && cp > (unsigned)(nm.s.c - nm.s.b))
            {
                q = (char*)FUN_0090cf54(cp);
                nm.s.b = q;
                nm.s.e = q;
                nm.s.c = q + cp;
            }
            else
            {
                FUN_009dd1d0("basic_string");
                q = nm.s.b;
            }
            if (ne != name)
            {
                q = (char*)FUN_009eeb70(q, name, n);
                q += n;
            }
            nm.s.e = q;
            *q = 0;
            nm.vptr = PTR_FUN_00a80810;
            nm.x = 0;
            TR6 tr;
            tr.Ctor2(m18, -1);
            Tm6* t = Find(&nm);
            if (!t)
            {
                t = Create(&nm, 0x6a1628ba);
            }
            else
            {
                if (t->m18 != 0x6a1628ba)
                {
                    RS6 msg;
                    msg.s.b = 0;
                    msg.s.e = 0;
                    msg.s.c = 0;
                    char* m = (char*)FUN_0090cf54(8);
                    msg.s.c = m + 8;
                    msg.s.b = m;
                    msg.s.e = m;
                    *m = 0;
                    msg.vptr = PTR_FUN_00a80810;
                    msg.x = 0;
                    FUN_0090f574(&msg, "Couldn't create attractor template \"%s\", it already exists of type %d!", nm.CStr(), t->m18);
                    msg.vptr = PTR_FUN_00a80810;
                    if (msg.s.b)
                    {
                        FUN_0090cf63(msg.s.b);
                    }
                }
            }
            if (&nm.s != &t->m8)
            {
                t->m8.Assign(nm.s.b, nm.s.e, &ok);
            }
            float* rad = &t->m20;
            FUN_005fb4e0(m18, "radius", rad, tr.idx);
            VP6 v;
            Pt6 tmp;
            FV6 arr;
            v.b = 0;
            v.e = 0;
            v.c = 0;
            if (FUN_005fb6a0(m18, "strength", tr.idx))
            {
                arr.b = 0;
                arr.e = 0;
                arr.c = 0;
                FUN_005fc100(m18, &arr, -1);
                unsigned cnt = arr.e - arr.b;
                if (cnt > 1)
                {
                    {
                        unsigned sz = v.e - v.b;
                        if (cnt < sz)
                        {
                            v.e = v.b + cnt;
                        }
                        else
                        {
                            v.Grow(v.e, cnt - sz, &tmp);
                        }
                    }
                    float step = *rad / (float)(cnt - 1);
                    float acc = 0.0f;
                    unsigned i = 0;
                    if (i < cnt)
                    {
                        do
                        {
                            Pt6 pp;
                            pp.x = acc;
                            pp.y = arr.b[i];
                            acc += step;
                            v.At(i) = pp;
                            i++;
                        }
                        while (i < cnt);
                    }
                }
                else
                {
                    {
                        unsigned sz = v.e - v.b;
                        if (sz > 2)
                        {
                            v.e = v.b + 2;
                        }
                        else
                        {
                            v.Grow(v.e, 2 - sz, &tmp);
                        }
                    }
                    v.b[0].y = arr.b[0];
                    v.b[0].x = 0.0f;
                    v.b[1].x = *rad;
                    v.b[1].y = arr.b[0];
                }
                m18->Pop(1);
                if (arr.b)
                {
                    FUN_0090cf63(arr.b);
                }
            }
            else
            {
                unsigned sz = v.e - v.b;
                if (sz > 2)
                {
                    v.e = v.b + 2;
                }
                else
                {
                    v.Grow(v.e, 2 - sz, &tmp);
                }
                v.b[0].x = 0.0f;
                v.b[0].y = 100.0f;
                v.b[1].x = *rad;
                v.b[1].y = 0.0f;
            }
            t->m88.Set(&v);
            if (!ok)
            {
                goto L3A50;
            }
            {
                LN6** lh = &t->m84;
                if (FUN_005fb6a0(m18, "automata", tr.idx))
                {
                    FUN_005fcb70(m18, lh, -1);
                    m18->Pop(1);
                }
                else
                {
                    LN6* ln = (*lh)->next;
                    while (ln != t->m84)
                    {
                        LN6* d = ln;
                        ln = ln->next;
                        d->v.Del(0);
                        FUN_0090cf63(d);
                    }
                    t->m84->next = t->m84;
                    t->m84->prev = t->m84;
                }
            }
            if (!F1(tr.idx, t))
            {
                goto L3A50;
            }
            if (!F2(tr.idx, t))
            {
                goto L3A50;
            }
            if (!F3(tr.idx, t))
            {
                goto L3A50;
            }
            if (!F4(tr.idx, t))
            {
                goto L3A50;
            }
            {
                int id = tr.idx;
                float* f = &t->m4c;
                *f = 0.0f;
                FUN_005fb4e0(m18, "lifetime", f, id);
                f = &t->m50;
                *f = 0.0f;
                FUN_005fb4e0(m18, "delay", f, id);
            }
            if (!F5(tr.idx, t))
            {
                goto L3A50;
            }
            if (!F6(tr.idx, t))
            {
                goto L3A50;
            }
            {
                float* f = &t->m5c;
                UV6* ig = &t->m6c;
                ig->Erase(ig->b, ig->e);
                if (FUN_005fb6a0(m18, "ignore_states", tr.idx))
                {
                    FUN_005fbe40(m18, ig, -1);
                    m18->Pop(1);
                }
                *f = 0.0f;
                FUN_005fb4e0(m18, "exclusive_radius", f, tr.idx);
            }
            ok = 1;
            goto L3A55;
            L3A50:
            ok = 0;
            L3A55:
            if (!FUN_005fb550(m18, "max_count", &t->m54, tr.idx))
            {
                t->m54 = 0;
            }
            if (v.b)
            {
                FUN_0090cf63(v.b);
            }
            tr.s.vptr = PTR_FUN_00a80810;
            if (tr.s.s.b)
            {
                FUN_0090cf63(tr.s.s.b);
            }
            nm.vptr = PTR_FUN_00a80810;
            SS6 c_265 = nm.s;
            if (c_265.b)
            {
                FUN_0090cf63(nm.s.b);
            }
            it.Next();
        }
        while (!it.done);
    }
    m18->Pop(1);
    it.s.vptr = PTR_FUN_00a80810;
    if (!it.s.s.b)
    {
        return ok;
    }
    FUN_0090cf63(it.s.s.b);
    return ok;
}
#pragma code_seg()







// submitted: wave21-a; model claude-opus-5-5
// fixes-bug: clean draft gm939 calls the table iterator's 0x5fb730 at the end instead of right after its constructor
// improves: 00523500

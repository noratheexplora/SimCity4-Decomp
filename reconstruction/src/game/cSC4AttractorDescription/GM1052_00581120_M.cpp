//@@block 00581120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void __cdecl Free581(void* p);
extern char vt_00a80810;
struct Str581 {
    void* vt; char* b; char* e; char* c; int x;
    Str581(void* s);
    __forceinline ~Str581() { vt = &vt_00a80810; if (b) Free581(b); }
};
struct Rel581 { V1 V1 virtual void Release(); V1 virtual void Shutdown(); };
struct Mgr581 { V4 V1 V1 V1 virtual void Remove(Rel581* x); V4 virtual void Add(Str581* s, Rel581* x); };
struct Sys581 { V16 V16 V4 V4 V4 V1 V1 V1 virtual Mgr581* GetMgr(); };
extern Sys581* g_b43cec;
struct Snd581 { V16 V4 V1 virtual void Stop(Rel581* x, int a, int b); };
extern Snd581* g_b43d0c;
struct Info581 { char pad[0xc]; void* name; char pad2[8]; char active; };
struct Obj581 {
    char pad[0xc]; Info581* info; char pad2[0xc]; char on; char pad3[7]; Rel581* f24; Rel581* f28;
    void Stop(int a);
};
#pragma code_seg(".text$00581120")
void Obj581::Stop(int a)
{
    if (on) {
        Mgr581* m = g_b43cec->GetMgr();
        if (info->active) {
            if (m) {
                Str581 s(info->name);
                m->Add(&s, f24);
            }
        } else if (f28) {
            if (m) m->Remove(f28);
            Rel581* p = f28;
            if (p) { f28 = 0; p->Release(); }
        }
        if (f24) {
            if (g_b43d0c) g_b43d0c->Stop(f24, 0, 0);
            f24->Shutdown();
            Rel581* q = f24;
            if (q) { f24 = 0; q->Release(); }
        }
        on = 0;
    }
}
#pragma code_seg()




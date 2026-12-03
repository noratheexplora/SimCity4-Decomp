//@@block 004484D0
#include <hash_set>
#include <list>
#define P1_004484D0(a) virtual void a();
#define P4_004484D0(a) P1_004484D0(a##0) P1_004484D0(a##1) P1_004484D0(a##2) P1_004484D0(a##3)
#define P8_004484D0(a) P4_004484D0(a##0) P4_004484D0(a##1)
#define P32(a) P8_004484D0(a##0) P8_004484D0(a##1) P8_004484D0(a##2) P8_004484D0(a##3)
struct Obj448_004484D0 { P1_004484D0(a0) P1_004484D0(a1) virtual int Release(); };
struct H448_004484D0 { unsigned int operator()(Obj448_004484D0* p) const { return (unsigned int)p >> 2; } };
typedef std::hash_set<Obj448_004484D0*, H448_004484D0> Set448_004484D0;
struct Dev448_004484D0 : Obj448_004484D0 { P8_004484D0(a) P8_004484D0(b) P8_004484D0(c) P4_004484D0(d) P1_004484D0(e0) P1_004484D0(e1) virtual void Stop(int); };
struct Svc448_004484D0 { void Shutdown(); char p[0x20]; };
struct Srv448_004484D0 { P4_004484D0(a) virtual void Remove(Svc448_004484D0*); P4_004484D0(b) P1_004484D0(c0) virtual void Unregister(Svc448_004484D0*); };
Srv448_004484D0* __cdecl GetSrv448_004484D0();
struct Timer448_004484D0 { void Reset(); };
struct C448_004484D0 {
    char p0[0xc];
    Svc448_004484D0 mc;
    bool m2c; char p2d[3];
    Dev448_004484D0* m30; int p34;
    Timer448_004484D0 m38; char p39[0x84 - 0x39];
    int m84; int p88; bool m8c; char p8d[0xb0 - 0x8d];
    std::list<std::pair<int, Obj448_004484D0*> > mb0;
    Set448_004484D0 mb4;
    Set448_004484D0 mc8[4];
    bool Shutdown();
};
#pragma code_seg(".text$004484D0")
bool C448_004484D0::Shutdown()
{
    if (m2c) {
        if (m30) {
            m30->Stop(0);
            m30->Release();
            m30 = 0;
        }
        Srv448_004484D0* s = GetSrv448_004484D0();
        if (s) {
            s->Unregister(&mc);
            s->Remove(&mc);
        }
        mc.Shutdown();
        if (!mb0.empty()) {
            for (std::list<std::pair<int, Obj448_004484D0*> >::iterator it = mb0.begin(); it != mb0.end(); ++it)
                it->second->Release();
            mb0.clear();
            mb4.clear();
        }
        for (int i = 0; i < 4; i++) {
            for (Set448_004484D0::iterator it = mc8[i].begin(); it != mc8[i].end(); ++it)
                (*it)->Release();
            mc8[i].clear();
        }
        m2c = false;
        m84 = 0;
        m8c = false;
        m38.Reset();
    }
    return true;
}
#pragma code_seg()



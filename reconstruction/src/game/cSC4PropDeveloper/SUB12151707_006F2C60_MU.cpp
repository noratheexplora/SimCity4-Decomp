#include <vector>
#include <list>
#include <hash_map>
//@@block 006F2C60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj_006F2C60 { V1 V1 virtual void Release(); };
typedef std::list<Obj_006F2C60*> OList_006F2C60;
typedef std::hash_map<unsigned long, OList_006F2C60> OMap_006F2C60;
struct ISys_006F2C60 { V1 V1 V1 V1 V1 V1 virtual void Unreg(void*, unsigned); };
struct IMsg_006F2C60 { V16 V4 virtual void Unreg(void*); };
struct GApp_006F2C60 { V16 V16 V16 V1 V1 virtual IMsg_006F2C60* Msg(); };
extern GApp_006F2C60* DAT_00b43cec_006F2C60;
extern ISys_006F2C60* DAT_00b43ccc_006F2C60;
ISys_006F2C60* __cdecl FUN_00602600_006F2C60();
struct PD_006F2C60 {
    int p0[3]; char b0c; char p1[7]; char b14; char p2[0xa00-0x15];
    char ba00; std::vector<Obj_006F2C60*> a04; Obj_006F2C60* a10; Obj_006F2C60* a14; Obj_006F2C60* a18; Obj_006F2C60* a1c;
    std::vector<Obj_006F2C60*> a20; char p4[0xa48-0xa2c]; OMap_006F2C60 a48; OList_006F2C60 a5c; OList_006F2C60 a60; OList_006F2C60 a64;
    char Shutdown();
};
#pragma code_seg(".text$006F2C60")
char PD_006F2C60::Shutdown()
{
    if (b0c) {
        Obj_006F2C60** q;
        Obj_006F2C60** qe;
        b0c = 0;
        for (OMap_006F2C60::const_iterator it = a48.begin(); it != a48.end(); ++it) {
            for (OList_006F2C60::const_iterator p = (*it).second.begin(); p != (*it).second.end(); ++p) {
                Obj_006F2C60* v = *p;
                if (v)
                    v->Release();
            }
        }
        a48.clear();
        for (OList_006F2C60::iterator p1 = a60.begin(); p1 != a60.end(); ++p1) {
            Obj_006F2C60* v = *p1;
            if (v)
                v->Release();
        }
        a60.clear();
        for (OList_006F2C60::iterator p2 = a5c.begin(); p2 != a5c.end(); ++p2) {
            Obj_006F2C60* v = *p2;
            if (v)
                v->Release();
        }
        a5c.clear();
        for (OList_006F2C60::iterator p3 = a64.begin(); p3 != a64.end(); ++p3) {
            Obj_006F2C60* v = *p3;
            if (v)
                v->Release();
        }
        q = a20.begin();
        qe = a20.end();
        if (q != qe) {
            do {
                Obj_006F2C60* v = *q;
                if (v)
                    v->Release();
                ++q;
            } while (q != qe);
        }
        {
            a20.clear();
        }
        {
            IMsg_006F2C60* m = DAT_00b43cec_006F2C60->Msg();
            if (m)
                m->Unreg((char*)this + 4);
        }
        {
            ISys_006F2C60* s = DAT_00b43ccc_006F2C60;
            if (s) {
                void* me = (char*)this + 4;
                s->Unreg(me, 0x99ef1142);
                s->Unreg(me, 0x99ef1143);
                s->Unreg(me, 0xc9da96e8);
                s->Unreg(me, 0xc9da96e9);
                s->Unreg(me, 0x44778231);
                s->Unreg(me, 0x44778234);
                s->Unreg(me, 0x26d31ec1);
                s->Unreg(me, 0xe8bda2e7);
                s->Unreg(me, 0x8a07ae00);
                s->Unreg(me, 0xaa375fe8);
                s->Unreg(me, 0xca5e5027);
                s->Unreg(me, 0x278e6003);
                s->Unreg(me, 0x678e6e3a);
            }
        }
        FUN_00602600_006F2C60()->Unreg((char*)this + 4, 0xc0);
        if (b14)
            b14 = 0;
        if (a10) { a10->Release(); a10 = 0; }
        if (a14) { a14->Release(); a14 = 0; }
        if (a1c) { a1c->Release(); a1c = 0; }
        if (a18) { a18->Release(); a18 = 0; }
        if (ba00) {
            int cnt = a04.size();
            int i;
            i = 0;
            if (cnt > 0) {
                do {
                    a04[i]->Release();
                } while (++i < cnt);
            }
            {
                a04.clear();
            }
            ba00 = 0;
        }
    }
    return 1;
}
#pragma code_seg()







// submitted: wave10-a; model claude-opus-5-5
// improves: 006F2C60
// submitted: ploppable-llama; model claude-opus-5-5

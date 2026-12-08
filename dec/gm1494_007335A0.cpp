//@@block 007335A0
#include <map>
struct IGZUnk2 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
struct IShut : IGZUnk2 { virtual void s0c(); virtual bool Shutdown(); };
struct IMsg2 : IGZUnk2 { virtual void s0c(); virtual void s10(unsigned int); virtual void s14(); virtual void s18(); virtual void s1c(); virtual bool RemoveNotification(void *, unsigned int); };
struct IMsgSrv2 : IGZUnk2 { virtual void s0c(); virtual void s10(); virtual void s14(); virtual bool RemoveNotification(void *, unsigned int); };
struct TexVecVec { void *b, *e, *c; void *Erase(void *, void *); };
extern IMsg2 *g_msg_b43cac;
class cSC4ZoneDeveloper {
public:
    bool Shutdown();
    void ClearLotMap();
    char pad0[8]; char client[8]; bool init; char pad11[7];
    IMsgSrv2 *msg; IGZUnk2 *p1c, *p20, *p24; char pad28[8]; IGZUnk2 *p30, *p34, *p38, *p3c, *p40;
    IShut *s44, *s48, *s4c; IGZUnk2 *p50; TexVecVec vv; char pad60[0x74 - 0x60]; IShut *s74;
    char pad78[0xf0 - 0x78]; std::map<int, int> boundary;
};
#pragma code_seg(".text$007335A0")
bool cSC4ZoneDeveloper::Shutdown()
{
    if (init) {
        init = false;
        IMsg2 *m = g_msg_b43cac;
        if (m) {
            m->RemoveNotification(client, 0x8929e68e);
            m->s10(0x8929e68e);
            m->RemoveNotification(client, 0x4ab569c9);
            m->s10(0x4ab569c9);
        }
        if (msg) {
            msg->RemoveNotification(client, 0x99ef1142);
            msg->RemoveNotification(client, 0x26d31ec1);
            msg->RemoveNotification(client, 0xa6b79602);
            msg->Release();
            msg = 0;
        }
        boundary.clear();
        ClearLotMap();
        vv.Erase(vv.b, vv.e);
        if (s44) { s44->Shutdown(); s44->Release(); s44 = 0; }
        if (s48) { s48->Shutdown(); s48->Release(); s48 = 0; }
        if (s4c) { s4c->Shutdown(); s4c->Release(); s4c = 0; }
        if (s74) { s74->Shutdown(); s74->Release(); s74 = 0; }
        if (p40) { p40->Release(); p40 = 0; }
        if (p3c) { p3c->Release(); p3c = 0; }
        if (p34) { p34->Release(); p34 = 0; }
        if (p38) { p38->Release(); p38 = 0; }
        if (p30) { p30->Release(); p30 = 0; }
        if (p24) { p24->Release(); p24 = 0; }
        if (p20) { p20->Release(); p20 = 0; }
        if (p1c) { p1c->Release(); p1c = 0; }
        if (p50) { IGZUnk2 *t = p50; p50 = 0; t->Release(); }
    }
    return true;
}
#pragma code_seg()



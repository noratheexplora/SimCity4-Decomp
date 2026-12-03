//@@block 004F98F0
#include <hash_map>
struct A1Unk_004F98F0 { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct A1Msg_004F98F0 : A1Unk_004F98F0 { virtual void s3_004F98F0(); virtual unsigned long GetData(int); };
struct A1Snd_004F98F0 { int ref; int pad; unsigned long id; void Release(); };
struct A1MsgRef_004F98F0 { A1Msg_004F98F0* p; A1MsgRef_004F98F0() : p(0) {} ~A1MsgRef_004F98F0() { if (p) p->Release(); } A1Msg_004F98F0* operator->() const { return p; } };
typedef std::hash_map<unsigned long, A1Snd_004F98F0*> A1Map_004F98F0;
struct A1B1_004F98F0 { virtual void b0_004F98F0(); int x; };
struct A1Target_004F98F0 { virtual void t0_004F98F0(); virtual void DoMessage(A1Unk_004F98F0* msg); };
struct A1Obj_004F98F0 : A1B1_004F98F0, A1Target_004F98F0 {
  char pad[0x28]; A1Map_004F98F0 m;
  bool StopSound_004F98F0(unsigned long, int);
  void DoMessage(A1Unk_004F98F0* msg);
};
#pragma code_seg(".text$004F98F0")
void A1Obj_004F98F0::DoMessage(A1Unk_004F98F0* msg)
{
  A1MsgRef_004F98F0 mm;
  if (msg->QI(0xfd584467, (void**)&mm.p)) {
    A1Map_004F98F0::iterator it = m.find(mm->GetData(0x34));
    if (it == m.end())
      return;
    A1Snd_004F98F0* s = (*it).second;
    if (s) s->ref++;
    StopSound_004F98F0(s->id, 1);
    s->Release();
  }
}
#pragma code_seg()
// submitted: wave6-c; model claude-opus-5-5

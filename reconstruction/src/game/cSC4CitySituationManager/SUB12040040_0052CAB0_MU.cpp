//@@block 0052CAB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct g868k_G_0052CAB0 { V16 V16 V16 V4 V4 V1 virtual void Refresh(); };
extern g868k_G_0052CAB0* g868k_g_0052CAB0;
struct g868k_Link2_0052CAB0 { char b; g868k_Link2_0052CAB0() : b(0) {} bool DoURL(unsigned url, int z); };
struct g868k_Link_0052CAB0 { char b; bool DoURL(unsigned url, int z); };
struct g868k_B0_0052CAB0 { V16 V16 V4 V1 virtual void Cancel37_0052CAB0(); int pad[3]; };
struct g868k_Filter_0052CAB0 { virtual bool DoWinProcMessage(void* win, unsigned* msg); };
struct g868k_Mgr_0052CAB0 : g868k_B0_0052CAB0, g868k_Filter_0052CAB0 {
  char pad[0x9f4 - 0x14]; int m9e4; char pad2[0xa48 - 0x9f8]; int ma38;
  void HandleJoyride_0052CAB0(void* win);
  void EndDialog_0052CAB0(void* win);
  bool Check();
  bool Active_0052CAB0() const { return ma38 == 1 || ma38 == 2; }
  void PostMessageToSelf_0052CAB0(unsigned id, int a, int b);
  void HandleSituationCancelled_0052CAB0();
  virtual bool DoWinProcMessage(void* win, unsigned* msg);
};
#pragma code_seg(".text$0052CAB0")
bool g868k_Mgr_0052CAB0::DoWinProcMessage(void* win, unsigned* msg)
{
    switch (msg[0]) {
    case 0xa2bf8ad5:
        return true;
    case 3:
        if (msg[1] != 0x287259f6)
            return false;
        switch (msg[2]) {
        case 7:
            HandleJoyride_0052CAB0(win);
            break;
        case 6:
            Cancel37_0052CAB0();
            break;
        case 1:
            g868k_g_0052CAB0->Refresh();
            if (m9e4 && Check()) {
                EndDialog_0052CAB0(win);
                PostMessageToSelf_0052CAB0(0x6bb350e4, m9e4, 0);
                return true;
            }
            HandleSituationCancelled_0052CAB0();
            break;
        }
        EndDialog_0052CAB0(win);
    case 0xa2bf8ad6:
        return true;
    case 0xe4a85d91: {
        g868k_Link_0052CAB0 lk;
        lk.b = 0;
        unsigned url = msg[2];
        bool r = !lk.DoURL(url, 0);
        g868k_g_0052CAB0->Refresh();
        if (m9e4 && Active_0052CAB0()) {
            EndDialog_0052CAB0(win);
            PostMessageToSelf_0052CAB0(0x6bb350e4, m9e4, 0);
            return r;
        }
        HandleSituationCancelled_0052CAB0();
        EndDialog_0052CAB0(win);
        return r;
    }
    }
    return false;
}
// submitted: wave22-b; model claude-opus-5-5
// fixes-bug: best draft falls through case 7 into Cancel37_0052CAB0 and has dead EndDialog_0052CAB0 after return in case 6

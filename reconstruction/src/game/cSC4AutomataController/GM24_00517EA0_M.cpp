extern const float G24K;
struct G24Ac { char pad[0x50]; float lo; float hi; bool IsExpired(); };
#pragma code_seg(".text$00517EA0")
bool G24Ac::IsExpired() { return hi > G24K && lo >= hi; }
#pragma code_seg()

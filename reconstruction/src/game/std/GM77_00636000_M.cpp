struct G77_S_00636000 { void Do(int a, int b); };
struct G77_00636000 { char pad[0x124]; G77_S_00636000 s; void F(int a, int b); };
#pragma code_seg(".text$00636000")
void G77_00636000::F(int a, int b){ if (a != b && a >= 0 && b >= 0) s.Do(a, b); }
#pragma code_seg()

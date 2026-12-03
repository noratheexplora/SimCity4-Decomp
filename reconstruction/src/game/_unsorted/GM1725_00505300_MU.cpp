// 00505300: walk up parents until a positive value; the tail call goes through a
// second class's identical Get (folded to this address), so cl keeps the jmp
struct G1725P_505300_00505300 { float Get(); /* 0x505300 (folded copy) */ };
struct G1725N_505300_00505300 { char pad[0xc]; G1725P_505300_00505300 *parent; char pad2[0x4c]; float v; float Get(); };
#pragma code_seg(".text$00505300")
float G1725N_505300_00505300::Get() { if (v > 0.0f) return v; if (parent) return parent->Get(); return 0.0f; }
#pragma code_seg()

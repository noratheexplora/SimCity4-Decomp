// static initializer of a global array of 16 three-float records, each field set from one global default
#pragma section(".data$si2", read, write)
extern float DAT_00b229ac;
struct Float3Default {
	float x, y, z; // TODO(layout)
	Float3Default() : x(DAT_00b229ac), y(DAT_00b229ac), z(DAT_00b229ac) {}
};
#pragma code_seg(".text$00A729A0")
__declspec(selectany) __declspec(allocate(".data$si2")) Float3Default DAT_00b229b8[16];
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

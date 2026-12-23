// static initializer of a global array of 16 three-float records, each field set from one global default
extern float DAT_00b229ac_00A729A0;
struct Float3Default_00A729A0 {
	float x, y, z; // TODO(layout)
	Float3Default_00A729A0() : x(DAT_00b229ac_00A729A0), y(DAT_00b229ac_00A729A0), z(DAT_00b229ac_00A729A0) {}
};
#pragma code_seg(".text$00A729A0")
__declspec(selectany) Float3Default_00A729A0 DAT_00b229b8[16];
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// submitted: ploppable-llama; model claude-opus-5-5

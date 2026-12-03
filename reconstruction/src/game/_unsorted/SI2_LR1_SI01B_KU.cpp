// si2 (from lr1) generated: static-init thunks (compiler-generated $E functions) (si01 minus the straddling global 0xB20FF4 / init 0xA70EB0)
#include <string>
#pragma section(".data$si2", read, write)
extern void *vt_00A80810_00A709F0_00A709F0[];  // 0x00A80810
struct RZStr_00A80810_00A709F0_00A709F0 {
	void *vt; std::string s; unsigned refCount;
	RZStr_00A80810_00A709F0_00A709F0(const char *p) : s(p) { vt = vt_00A80810_00A709F0_00A709F0; refCount = 0; }
	~RZStr_00A80810_00A709F0_00A709F0() { vt = vt_00A80810_00A709F0_00A709F0; }
};
#pragma code_seg(".text$00A709F0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20E6C_00A709F0_00A709F0("MySims.dat");
#pragma code_seg()
#pragma code_seg(".text$00A70A30")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20E8C_00A709F0_00A709F0("tutorialtasks");
#pragma code_seg()
#pragma code_seg(".text$00A70A70")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20EA0_00A709F0_00A709F0("instruction_msg");
#pragma code_seg()
#pragma code_seg(".text$00A70AB0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20EB4_00A709F0_00A709F0("try_again_msg");
#pragma code_seg()
#pragma code_seg(".text$00A70AF0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20EC8_00A709F0_00A709F0("congratulation_msg");
#pragma code_seg()
#pragma code_seg(".text$00A70B30")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20EDC_00A709F0_00A709F0("task_action");
#pragma code_seg()
#pragma code_seg(".text$00A70B70")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20EF0_00A709F0_00A709F0("function_index");
#pragma code_seg()
#pragma code_seg(".text$00A70BB0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F04_00A709F0_00A709F0("startX");
#pragma code_seg()
#pragma code_seg(".text$00A70BF0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F18_00A709F0_00A709F0("startZ");
#pragma code_seg()
#pragma code_seg(".text$00A70C30")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F2C_00A709F0_00A709F0("endX");
#pragma code_seg()
#pragma code_seg(".text$00A70C70")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F40_00A709F0_00A709F0("endZ");
#pragma code_seg()
#pragma code_seg(".text$00A70CB0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F54_00A709F0_00A709F0("target_buttons");
#pragma code_seg()
#pragma code_seg(".text$00A70CF0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F68_00A709F0_00A709F0("target_guid");
#pragma code_seg()
#pragma code_seg(".text$00A70D30")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F7C_00A709F0_00A709F0("extraData");
#pragma code_seg()
#pragma code_seg(".text$00A70D70")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20F90_00A709F0_00A709F0("zoomLevel");
#pragma code_seg()
#pragma code_seg(".text$00A70DB0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20FA4_00A709F0_00A709F0("cameraX");
#pragma code_seg()
#pragma code_seg(".text$00A70DF0")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20FB8_00A709F0_00A709F0("cameraZ");
#pragma code_seg()
#pragma code_seg(".text$00A70E30")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20FCC_00A709F0_00A709F0("decal_color");
#pragma code_seg()
#pragma code_seg(".text$00A70E70")
__declspec(selectany) __declspec(allocate(".data$si2")) RZStr_00A80810_00A709F0_00A709F0 g_00B20FE0_00A709F0_00A709F0("selection_yellow");
#pragma code_seg()
#pragma code_seg(".text$00A70EF0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21008_00A709F0_00A709F0("window_offsetY");
#pragma code_seg()
#pragma code_seg(".text$00A70F30")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B2101C_00A709F0_00A709F0("no_edge_scroll");
#pragma code_seg()
#pragma code_seg(".text$00A70F70")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21030_00A709F0_00A709F0("csi");
#pragma code_seg()
#pragma code_seg(".text$00A70FB0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21048_00A709F0_00A709F0("tutorialtasks");
#pragma code_seg()
#pragma code_seg(".text$00A70FF0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B2105C_00A709F0_00A709F0("instruction_msg");
#pragma code_seg()
#pragma code_seg(".text$00A71030")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21070_00A709F0_00A709F0("try_again_msg");
#pragma code_seg()
#pragma code_seg(".text$00A71070")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21084_00A709F0_00A709F0("congratulation_msg");
#pragma code_seg()
#pragma code_seg(".text$00A710B0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21098_00A709F0_00A709F0("task_action");
#pragma code_seg()
#pragma code_seg(".text$00A710F0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B210AC_00A709F0_00A709F0("function_index");
#pragma code_seg()
#pragma code_seg(".text$00A71130")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B210C0_00A709F0_00A709F0("startX");
#pragma code_seg()
#pragma code_seg(".text$00A71170")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B210D4_00A709F0_00A709F0("startZ");
#pragma code_seg()
#pragma code_seg(".text$00A711B0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B210E8_00A709F0_00A709F0("endX");
#pragma code_seg()
#pragma code_seg(".text$00A711F0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B210FC_00A709F0_00A709F0("endZ");
#pragma code_seg()
#pragma code_seg(".text$00A71230")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21110_00A709F0_00A709F0("target_buttons");
#pragma code_seg()
#pragma code_seg(".text$00A71270")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21124_00A709F0_00A709F0("target_guid");
#pragma code_seg()
#pragma code_seg(".text$00A712B0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21138_00A709F0_00A709F0("extraData");
#pragma code_seg()
#pragma code_seg(".text$00A712F0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B2114C_00A709F0_00A709F0("zoomLevel");
#pragma code_seg()
#pragma code_seg(".text$00A71330")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21160_00A709F0_00A709F0("cameraX");
#pragma code_seg()
#pragma code_seg(".text$00A71370")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21174_00A709F0_00A709F0("cameraZ");
#pragma code_seg()
#pragma code_seg(".text$00A713B0")
__declspec(selectany) RZStr_00A80810_00A709F0_00A709F0 g_00B21188_00A709F0_00A709F0("decal_color");
#pragma code_seg()

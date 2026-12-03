void *__cdecl operator new(unsigned int);
struct G28T006AB000 { G28T006AB000(); char pad[0x68]; };
#pragma code_seg(".text$006AB000")
G28T006AB000 *__cdecl G28F006AB000() { return new G28T006AB000; }
#pragma code_seg()

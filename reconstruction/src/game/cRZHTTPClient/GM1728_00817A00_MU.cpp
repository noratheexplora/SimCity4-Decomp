#include <string.h>
struct G81L_00817A00_00817A00 {
	virtual void v0_00817A00(); virtual void v1_00817A00(); virtual void v2_00817A00(); virtual void v3();
	virtual void v4(); virtual void v5_00817A00(); virtual void v6_00817A00(); virtual void v7_00817A00();
	virtual void v8_00817A00(); virtual void v9_00817A00(); virtual void v10_00817A00(); virtual void v11_00817A00();
	virtual void v12_00817A00(); virtual void v13_00817A00(); virtual void v14_00817A00(); virtual void v15_00817A00();
	virtual void Write(const char *s, int n);
};
struct G81_00817A00_00817A00 {
	char pad[0x68]; bool on; char pad2[0x2b]; G81L_00817A00_00817A00 *log;
	void ReadLog(const char *s, int n);
};
#pragma code_seg(".text$00817A00")
void G81_00817A00_00817A00::ReadLog(const char *s, int n) { if (on) { if (n == -1) n = strlen(s); log->Write(s, n); } }
#pragma code_seg()

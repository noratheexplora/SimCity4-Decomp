#pragma intrinsic(strlen)
extern "C" unsigned strlen(const char*);
struct G215_Str_00588F50 { char* b; char* e; void Assign(const char* f, const char* l); };
struct G215_Map_00588F50 { char* Find(G215_Str_00588F50* k); };
struct G215_Out_00588F50 { void Set(void* d); };
void __cdecl G215_Xform_00586ac0(char* f, char* l, char* o, int fn);
struct G215_Sh_00588F50 {
 char pad0[0x84]; G215_Map_00588F50 map;
 char pad1[0x98 - 0x84 - 1]; char* arr;
 char pad2[0x10c - 0x98 - 4]; G215_Str_00588F50 key;
 bool Get(const char* name, G215_Out_00588F50* out);
};
#pragma code_seg(".text$00588F50")
bool G215_Sh_00588F50::Get(const char* name, G215_Out_00588F50* out)
{
 key.Assign(name, name + strlen(name));
 G215_Xform_00586ac0(key.b, key.e, key.b, 0x9f0543);
 char* n = map.Find(&key);
 if (!n) return false;
 if (out) out->Set(arr + *(int*)(n + 0x10) * 40);
 return true;
}
#pragma code_seg()

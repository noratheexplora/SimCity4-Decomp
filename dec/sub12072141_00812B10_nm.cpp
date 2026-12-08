//@@block 00812B10
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
struct KAStr { char *b; char *e; char *eos; void assign(const char *f, const char *l); void append(const char *f, const char *l, const char *tag); void FromPath(const KAStr *path); };
void __cdecl KA_split(const char *path, char *drive, char *dir, char *fname, char *ext);
#pragma code_seg(".text$00812B10")
void KAStr::FromPath(const KAStr *path)
{
    char tag;
    char drive[5];
    char fname[260];
    char ext[260];
    char dir[260];
    KA_split(path->b, (*(char * *)&drive), dir, fname, ext);
    assign(fname, fname + strlen(fname));
    append(ext, ext + strlen(ext), &tag);
    const char * c_1296 = *(const char * *)&tag;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00812B10
// cleaner: volatile removed (automatic)

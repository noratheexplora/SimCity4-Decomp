//@@block 00598120
typedef unsigned int uint;
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
__declspec(noreturn) void __stdcall CxxThrowException_8(void*, void*);
struct Arg { char d[0x14]; };
struct Args { Arg* begin; };
struct StrV { char* b; char* e; };
struct Block { char p0[0xf0]; uint flags; uint flags2; char p2[0x228-0xf8]; float bounce; char p3[0x240-0x22c]; float death; float water; };
struct IdxV { uint* b; };
extern IdxV DAT_00b22d2c;
extern char DAT_00b024f4;
void FUN_0067a250(char*, const char*);
char FUN_0067a7d0(IdxV*, Args*, const char*, int);
float FUN_0067bba0(Arg*);
float FUN_00597bf0(Arg*, float, float);
struct cParticleCollisionCommand { void FUN_00598120(Args* args, Block* blk); };
#pragma code_seg(".text$00598120")
void cParticleCollisionCommand::FUN_00598120(Args* args, Block* blk)
{
    char buf[0x1c];
    char* t = (char*)blk + 0xdc;
    StrV* s = t ? (StrV*)((char*)blk + 0xe0) : 0;
    if (s->e - s->b == 0 && memcmp(s->b, "", 0) == 0)
    {
        FUN_0067a250(buf, "Not in particles block");
        CxxThrowException_8(buf, &DAT_00b024f4);
    }
    uint f = blk->flags;
    f |= 0x100;
    blk->flags = f;
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "bounce", 1))
    {
        Arg* c_120 = *(Arg* volatile*)&args->begin;
        blk->bounce = FUN_0067bba0(c_120 + *DAT_00b22d2c.b);
    }
    else
    {
        if (blk->bounce == 0.0f)
        {
            *(uint*)&blk->bounce = 0x3e99999a;
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "sticky", 0))
    {
        blk->flags |= 0x200;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "killOutsideCity", 0))
    {
        blk->flags |= 0x800;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "effect", 0))
    {
        Arg* c_50 = *(Arg* volatile*)&args->begin;
        blk->death = FUN_0067bba0(c_50 + *DAT_00b22d2c.b);
    }
    if (!(!(FUN_0067a7d0(&DAT_00b22d2c, args, "death", 1))))
    {
        Arg* a_85 = args->begin;
        blk->death = FUN_00597bf0(a_85 + *DAT_00b22d2c.b, 0.0f, 1.0f);
    }
    Args* c_121 = args;
    if (FUN_0067a7d0(&DAT_00b22d2c, c_121, "deathByWater", 1))
    {
        Arg* c_34 = c_121->begin;
        blk->water = FUN_00597bf0(c_34 + *DAT_00b22d2c.b, 0.0f, 1.0f);
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, c_121, "destroyBuildings", 0))
    {
        blk->flags2 |= 1;
    }
}
#pragma code_seg()





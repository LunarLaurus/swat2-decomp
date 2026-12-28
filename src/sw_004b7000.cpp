// 0x004b7000 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7000@S1@@QAEHXZ" is 80 bytes, declared 134; DISTANCE order=26 size=54 slots=0 regs_local=0 regs_eval=2 bytes=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_004b7000(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); };
extern int g_00588ba0;
extern int g_00588bb4;
int fn_004b67f0(S2 *);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) int __stdcall DeleteFileA(int);

int S1::fn_004b7000(void)
{
    int v1;
    S2 loc16;

    fn_004b67f0(&loc16);
    fn_005278ea((int)&g_00588ba0);
    fn_005278ea((int)&g_00588bb4);
    fn_005278ea(0);
    v1 = DeleteFileA(loc16.f0);
    (&loc16)->fn_005275de();
    return v1;
}

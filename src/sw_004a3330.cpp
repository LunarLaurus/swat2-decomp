// 0x004a3330 OPEN flags=/O2 size=172
// OPEN: DIFFERENT size differs: the object's function "?fn_004a3330@@YGDI@Z" is 96 bytes, declared 172; DISTANCE order=42 size=76 slots=0 regs_local=5 regs_eval=5 bytes=79
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[244]; int f3d0; int f3d4; };
extern int g_00541914;
extern S2 *g_005d2fa0;
int fn_005275de(void);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

char __stdcall fn_004a3330(unsigned int p1)
{
    char v3;
    int v1;
    int v2;

    v1 = g_005d2fa0->f3d4;
    for (v2 = 0; v2 < v1; v2 += 1) {
        if ((char)!_mbscmp(((S1 *)((int *)g_005d2fa0->f3d0)[v2])->f14, p1) != 0) {
            fn_005275de();
            return 0;
        }
    }
    fn_005275de();
    v3 = 1;
    return 0;
}

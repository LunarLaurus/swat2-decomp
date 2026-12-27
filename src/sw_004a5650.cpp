// 0x004a5650 OPEN flags=/O2 size=215
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5650@@YGXH@Z" is 144 bytes, declared 215; DISTANCE order=61 size=71 slots=0 regs_local=7 regs_eval=2 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; int unkc; int f10; };
struct S2 { int unk0[196]; int f310; int f314; };
extern int g_00541914;
extern int g_00541d2c;
extern S2 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void __stdcall fn_004a5650(int p1)
{
    int v0;
    int v1;
    S1 loc20;

L004a5650:
    loc20.f10 = 0;
    loc20.f4 = g_005d2fa0->f314;
    if (loc20.f4 <= 0) {
        goto L004a56e5;
    }
L004a5685:
    v0 = g_00541d2c;
    v1 = 0;
L004a5693:
    fn_005277c4(((int (__stdcall *)(int, int))v0)(4, 0));
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 1;
    if ((char)!_mbscmp(loc20.f0, p1) != 0) {
        goto L004a570d;
    }
L004a56d7:
    fn_005275de();
    if ((v1 + 1) < loc20.f4) {
        v1 += 1;
        goto L004a5693;
    }
L004a56e5:
    fn_005275de();
L004a56f8:
    return;
L004a570d:
    fn_005275de();
    fn_005275de();
    goto L004a56f8;
}

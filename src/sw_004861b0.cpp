// 0x004861b0 OPEN flags=/O2 size=271
// OPEN: DIFFERENT size differs: the object's function "?fn_004861b0@@YGIH@Z" is 224 bytes, declared 271; DISTANCE order=38 size=47 slots=0 regs_local=5 regs_eval=10 bytes=161
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[244]; int f3d0; int f3d4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int f8; int unkc; int f10; };
extern int g_00541914;
extern int g_00585ae8;
extern int g_00585af8;
extern int g_00585b04;
extern int g_00585b14;
extern int g_005d25b0;
extern S2 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_005277b8(S3 *);
int __stdcall fn_005277c4(int);
int __stdcall fn_005277d6(int);
int fn_00527800(S3 *, int, int);
extern "C" __declspec(dllimport) int _mbscmp(unsigned int, int);

unsigned int __stdcall fn_004861b0(int p1)
{
    int v3;
    int v8;
    int v10;
    int v11;
    S3 loc20;

    loc20.f4 = 0;
    fn_005277c4((int)&g_00585b14);
    loc20.f10 = 1;
    if ((g_005d25b0 == 0x1d) || (g_005d25b0 == 0x1c)) {
        fn_005277d6((int)&g_00585b04);
    }
    if ((v3 = g_005d2fa0->f3d4) <= 0) {
        goto L00486282;
    }
    v11 = 0;
    v10 = 1;
    goto L00486228;
L0048623f:
    for (v8 = (int)&g_00585ae8; 1; v8 = (int)&g_00585af8) {
        fn_00527800(&loc20, v8, v10);
        if ((char)(_mbscmp(((S1 *)((int *)g_005d2fa0->f3d0)[v11])->f14, loc20.f0) != 0) == 0) {
            v10 = v10 + 1;
            v11 = -1;
        }
        if (++v11 >= v3) {
            break;
        }
L00486228:
        if (g_005d25b0 == 0x1d) {
            goto L0048623f;
        }
        if (g_005d25b0 == 0x1c) {
            goto L0048623f;
        }
    }
L00486282:
    fn_005277b8(&loc20);
    loc20.f4 = 1;
    fn_005275de();
    return p1;
}

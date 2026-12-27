// 0x004861b0 OPEN flags=/O2 size=271
// OPEN: DIFFERENT size differs: the object's function "?fn_004861b0@@YGXH@Z" is 208 bytes, declared 271; DISTANCE order=36 size=63 slots=0 regs_local=5 regs_eval=1 bytes=147
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0[244]; int f3d0; int f3d4; };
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
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void __stdcall fn_004861b0(int p1)
{
    S2 *v1;
    int v2;
    int v3;
    S3 *v6;
    int v7;
    int v8;
    int v9;
    S3 loc20;

    loc20.f4 = 0;
    fn_005277c4((int)&g_00585b14);
    loc20.f10 = 1;
    if (g_005d25b0 != 0x1d) {
        if (g_005d25b0 != 0x1c) {
            v3 = g_005d25b0;
            goto L0048620b;
        }
    }
    fn_005277d6((int)&g_00585b04);
    v3 = g_005d25b0;
L0048620b:
    v1 = g_005d2fa0;
    v2 = v1->f3d4;
    if (v2 > 0) {
        v8 = 0;
        v9 = 1;
        goto L00486228;
        do {
            v3 = g_005d25b0;
            v8 = v8 + 1;
L00486228:
            if (v3 != 0x1d) {
                if (v3 == 0x1c) {
                    goto L0048623f;
                }
                v6 = &loc20;
                v7 = (int)&g_00585af8;
            } else {
L0048623f:
                v6 = &loc20;
                v7 = (int)&g_00585ae8;
            }
            fn_00527800(v6, v7, v9);
            if ((char)(_mbscmp(((S1 *)((int *)g_005d2fa0->f3d0)[v8])->f14, loc20.f0) != 0) != 0) {
            } else {
                v8 = -1;
                v9 = v9 + 1;
            }
        } while ((v8 + 1) < v2);
    }
    fn_005277b8(&loc20);
    loc20.f4 = 1;
    fn_005275de();
}

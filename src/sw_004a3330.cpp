// 0x004a3330 OPEN flags=/O2 size=172
// OPEN: DIFFERENT size differs: the object's function "?fn_004a3330@@YGDH@Z" is 128 bytes, declared 172; DISTANCE order=53 size=44 slots=0 regs_local=10 regs_eval=4 bytes=106
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0[244]; int f3d0; int f3d4; };
extern int g_00541914;
extern S2 *g_005d2fa0;
int fn_005275de(void);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

char __stdcall fn_004a3330(int p1)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;

L004a3330:
    v0 = g_005d2fa0;
    v1 = v0->f3d4;
    if (v1 <= 0) {
        goto L004a338e;
    }
L004a335d:
    v2 = 0;
L004a3363:
    if ((char)!_mbscmp(((S1 *)((int *)g_005d2fa0->f3d0)[v2])->f14, p1) != 0) {
        goto L004a33b5;
    }
L004a3389:
    v2 += 1;
    if (v2 < v1) {
        goto L004a3363;
    }
L004a338e:
    fn_005275de();
    return 1;
L004a33b5:
    fn_005275de();
    return 0;
}

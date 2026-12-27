// 0x004fc540 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_004fc540@@YAHXZ" is 176 bytes, declared 262; DISTANCE order=46 size=86 slots=0 regs_local=15 regs_eval=1 bytes=131
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d2c;
extern int g_00541d94;
extern int g_005b9a40;
int fn_00401250(S3 *, int);
int fn_00401fb0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);
int fn_005275de(void);
S1 *__stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int fn_004fc540(void)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    S3 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7)) {
        if (loc32.f8 <= 0) {
            goto L004fc5f7;
        }
        v0 = 0;
        do {
            v1 = loc32.f4;
            v2 = ((int *)v1)[v0];
            ((int (*)(void))g_00541d94)();
            v3 = fn_005277c4((int)&g_005b9a40);
            v4 = _mbscmp(v3->f0, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
            fn_005275de();
            if ((char)!v4) {
                if (fn_00401fb0(v5, v2) != 0) {
                    fn_005275cc();
                    return 0;
                }
            }
            v0 += 1;
        } while (v0 < loc32.f8);
    }
L004fc5f7:
    fn_005275cc();
    return 1;
}

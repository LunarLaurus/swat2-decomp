// 0x00524f20 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_00524f20@S3@@QAEHH@Z" is 128 bytes, declared 134; DISTANCE order=30 size=6 slots=0 regs_local=7 regs_eval=1 bytes=103
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int fn_00524f20(int); };
extern int g_00541c48;
extern int g_00541cd4;
extern int g_00541d94;
extern int g_00541d9c;

int S3::fn_00524f20(int p1)
{
    int v0;
    S1 loc8;
    S2 loc4;

    loc8.f0 = 0;
    loc4.f0 = 0;
    if (p1) {
        ((int (__stdcall *)(S1 *, S2 *))g_00541c48)(&loc8, &loc4);
    }
    ((int (*)(void))g_00541d94)();
    v0 = g_00541cd4;
    ((int (__stdcall *)(int, int))v0)(0x34, loc8.f0);
    ((int (__stdcall *)(int, int))v0)(0x35, loc4.f0);
    if (p1) {
        return ((int (*)(int, int))g_00541d9c)(0x2c, 1);
    }
    return ((int (*)(int, int))g_00541d9c)(0x2c, 0);
}

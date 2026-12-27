// 0x00524ea0 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_00524ea0@S3@@QAEXH@Z" is 112 bytes, declared 127; DISTANCE order=32 size=15 slots=0 regs_local=9 regs_eval=1 bytes=91
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { void fn_00524ea0(int); };
extern int g_00541c48;
extern int g_00541cd4;
extern int g_00541d94;
extern int g_00541d9c;

void S3::fn_00524ea0(int p1)
{
    int v0;
    int v1;
    int v2;
    S1 loc8;
    S2 loc4;

    loc8.f0 = 0;
    loc4.f0 = 0;
    if (p1) {
        ((int (__stdcall *)(S1 *, S2 *))g_00541c48)(&loc8, &loc4);
    }
    ((int (*)(void))g_00541d94)();
    v0 = g_00541cd4;
    ((int (__stdcall *)(int, int))v0)(0x30, loc8.f0);
    ((int (__stdcall *)(int, int))v0)(0x31, loc4.f0);
    if (p1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = g_00541d9c;
    ((int (__stdcall *)(int, int))v2)(0x1b, v1);
    ((int (*)(int, int))v2)(0x2d, 0);
}

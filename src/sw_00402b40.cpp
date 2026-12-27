// 0x00402b40 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_00402b40@@YAHPAUS1@@@Z" is 128 bytes, declared 131; DISTANCE order=33 size=3 slots=2 regs_local=15 regs_eval=1 bytes=94
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; int unkc[12]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0; S4 *f4; int f8; };
struct S4 { int f0; };
extern int g_00541d94;
int fn_004056d0(S1 *, int);
int __stdcall fn_005275f6(int, int);
int __stdcall fn_00527614(int, int);
int __stdcall fn_00527620(int, int);

int fn_00402b40(S1 *p1)
{
    S3 *v0;
    int v1;
    S1 *v2;
    int v4;
    S4 *v5;
    int v6;

    fn_004056d0(p1, 1);
    fn_005275f6(0, -1);
    if (!v0->f8) {
        v2 = p1;
        return fn_004056d0(v2, 0);
    }
    v1 = v0->f8;
    v2 = p1;
    p1 = ((S1 * (*)(void))g_00541d94)();
    v4 = v1 - 1;
    while (v4 >= 0) {
        v5 = v0->f4;
        v6 = ((int *)v5)[v4];
        if (p1->f3c == ((S2 * (*)(void))g_00541d94)()->f3c) {
            fn_00527614(v2->f8, v6);
            fn_00527620(v4, 1);
        }
        v4 = v4 - 1;
    }
    return fn_004056d0(v2, 0);
}

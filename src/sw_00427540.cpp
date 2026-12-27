// 0x00427540 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00427540@@YAPAUS1@@HH@Z" is 96 bytes, declared 129; DISTANCE order=43 size=33 slots=0 regs_local=8 regs_eval=1 bytes=81
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[19]; int f4c; };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[233]; int f3a4; S1 *fn_0050f370(int); };
extern int g_00541cec;
extern S2 *g_005d2fa0;

S1 *fn_00427540(int p1, int p2)
{
    S2 *v0;
    int v4;
    S3 *v5;
    int v6;
    S1 *v7;

    v0 = g_005d2fa0;
    v5 = v0->f15c;
    v4 = v5->f3a4;
    if (v4 <= 0) {
        goto L004275b7;
    }
    v6 = 0;
    goto L00427574;
L00427570:
L00427574:
    v7 = v5->fn_0050f370(v6);
    if (v7->f4c != 0) {
        goto L0042759a;
    }
    if (((int (__stdcall *)(int, int))g_00541cec)(p1, p2) != 0) {
        goto L004275ad;
    }
L0042759a:
    v6 += 1;
    if (v6 < v4) {
        goto L00427570;
    }
    return 0;
L004275ad:
    return v7;
L004275b7:
    return 0;
}

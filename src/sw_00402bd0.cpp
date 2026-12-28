// 0x00402bd0 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00402bd0@@YAPAUS1@@HH@Z" is 128 bytes, declared 129; DISTANCE order=23 size=1 slots=1 regs_local=0 regs_eval=0 bytes=89
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[19]; int f4c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[87]; S3 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[233]; int f3a4; S1 *fn_0050f370(int); };
extern int g_00541cec;
extern S2 *g_005d2fa0;

S1 *fn_00402bd0(int p1, int p2)
{
    int v3;
    S3 *v5;
    S1 *v2;
    int v8;
    int v0;
    int v4;
    int v1;
    S1 *v7;

    v4 = (v5 = g_005d2fa0->f15c)->f3a4;
    v8 = v4 > 0;
    if (v8) {
        v0 = 0;
        goto L00427574;
    }
    v2 = 0;
    return v2;
L00427570:
L00427574:
    v7 = v5->fn_0050f370(v0);
    if (v7->f4c != 0) {
        goto L0042759a;
    }
    v1 = ((int (__stdcall *)(int, int))v3)(p1, p2);
    if (v1 == 0) {
L0042759a:
        if (++v0 >= v4) {
            return 0;
        }
        goto L00427570;
    }
    return v7;
}

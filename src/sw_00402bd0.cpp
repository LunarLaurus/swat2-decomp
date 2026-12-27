// 0x00402bd0 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00402bd0@@YAPAUS1@@HH@Z" is 96 bytes, declared 129; DISTANCE order=43 size=33 slots=0 regs_local=8 regs_eval=1 bytes=81
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[19]; int f4c; };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[233]; int f3a4; S1 *fn_0050f370(int); };
extern int g_00541cec;
extern S2 *g_005d2fa0;

S1 *fn_00402bd0(int p1, int p2)
{
    S2 *v0;
    S3 *v1;
    int v4;
    int v6;
    S1 *v7;

    v0 = g_005d2fa0;
    v1 = v0->f15c;
    v4 = v1->f3a4;
    if (v4 <= 0) {
        goto L00402c47;
    }
    v6 = 0;
    goto L00402c04;
L00402c00:
L00402c04:
    v7 = v1->fn_0050f370(v6);
    if (v7->f4c != 0) {
        goto L00402c2a;
    }
    if (((int (__stdcall *)(int, int))g_00541cec)(p1, p2) != 0) {
        goto L00402c3d;
    }
L00402c2a:
    v6 += 1;
    if (v6 < v4) {
        goto L00402c00;
    }
    return 0;
L00402c3d:
    return v7;
L00402c47:
    return 0;
}

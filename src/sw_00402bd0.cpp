// 0x00402bd0 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00402bd0@@YAPAUS1@@HF@Z" is 96 bytes, declared 129; DISTANCE order=31 size=33 slots=0 regs_local=2 regs_eval=2 bytes=83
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

S1 *fn_00402bd0(int p1, short p2)
{
    S1 *v1;
    S3 *v2;
    int v4;
    int v6;
    S1 *v7;

    v2 = g_005d2fa0->f15c;
    if ((v4 = v2->f3a4) > 0) {
        v6 = 0;
        goto L00402c04;
L00402c00:
L00402c04:
        if ((v7 = v2->fn_0050f370(v6))->f4c != 0) {
            goto L00402c2a;
        }
        if (((int (__stdcall *)(int, int))g_00541cec)(p1, 0) == 0) {
L00402c2a:
            if (++v6 < v4) {
                goto L00402c00;
            }
            v1 = 0;
            goto out;
        }
        v1 = v7;
        goto out;
    }
    v1 = 0;
out:
    return v1;
}

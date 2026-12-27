// 0x0041e160 OPEN flags=/O2 size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e160@@YADPAUS2@@@Z" is 224 bytes, declared 296; DISTANCE order=92 size=72 slots=0 regs_local=3 regs_eval=7 bytes=188
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int unk0[86]; int f158; };
extern int g_00541d10;
extern int g_00541d14;
extern S3 *g_005d2fa0;

char fn_0041e160(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S3 *v5;
    int v6;
    int v7;
    int v10;
    S1 *v12;

    v0 = p1->f4;
    v1 = p1->f8;
    v2 = p1->f0;
    v3 = p1->fc;
    v4 = (p1->fc + v0) >> 1;
    v5 = g_005d2fa0;
    v6 = v5->f158;
    v7 = (v1 + v2) >> 1;
    v10 = ((int (*)(void))g_00541d10)();
    p1 = 0;
    if (v10 <= 0) {
        goto L0041e27e;
    }
    goto L0041e1bd;
L0041e1b9:
L0041e1bd:
    v12 = ((S1 * (__stdcall *)(S2 *))g_00541d14)(p1);
    if (v12->vf5() != 0x12) {
        goto L0041e255;
    }
    if (v12->vf6(v2, v0) != 0) {
        goto L0041e274;
    }
    if (v12->vf6(v1, v0) != 0) {
        goto L0041e274;
    }
    if (v12->vf6(v1, v3) != 0) {
        goto L0041e274;
    }
    if (v12->vf6(v2, v3) != 0) {
        goto L0041e274;
    }
    if (v12->vf6(v7, v4) != 0) {
        goto L0041e274;
    }
L0041e255:
    p1 = (S2 *)((int)p1 + 1);
    if ((int)(S2 *)((int)p1 + 1) < v10) {
        goto L0041e1b9;
    }
    return 0;
L0041e274:
    return 1;
L0041e27e:
    return 0;
}

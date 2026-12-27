// 0x0041e160 OPEN flags=/O2 size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e160@@YADPAUS2@@@Z" is 208 bytes, declared 296; DISTANCE order=85 size=88 slots=0 regs_local=5 regs_eval=9 bytes=184
// OPEN: tried: Reddington draft or search.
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
    int v5;
    S3 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S1 *v13;
    S2 *v14;

L0041e160:
    v0 = p1->f4;
    v1 = p1->f8;
    v2 = p1->f0;
    v3 = p1->fc;
    v4 = v3;
    v5 = (v3 + v0) >> 1;
    v6 = g_005d2fa0;
    v7 = v6->f158;
    v8 = (v1 + v2) >> 1;
    v9 = v7;
    v10 = ((int (*)(void))g_00541d10)();
    v11 = v10;
    p1 = 0;
    if (v10 <= 0) {
        goto L0041e27e;
    }
L0041e1b7:
    v12 = v7;
    goto L0041e1bd;
L0041e1b9:
    v12 = v9;
L0041e1bd:
    v13 = ((S1 * (__stdcall *)(S2 *))g_00541d14)(p1);
    if (v13->vf5() != 0x12) {
        goto L0041e255;
    }
L0041e1d8:
    if (v13->vf6(v2, v0) != 0) {
        goto L0041e274;
    }
L0041e1f1:
    if (v13->vf6(v1, v0) != 0) {
        goto L0041e274;
    }
L0041e206:
    if (v13->vf6(v1, v4) != 0) {
        goto L0041e274;
    }
L0041e21f:
    if (v13->vf6(v2, v4) != 0) {
        goto L0041e274;
    }
L0041e238:
    if (v13->vf6(v8, v5) != 0) {
        goto L0041e274;
    }
L0041e255:
    v14 = (S2 *)((int)p1 + 1);
    p1 = v14;
    if ((int)v14 < v11) {
        goto L0041e1b9;
    }
L0041e26a:
    return 0;
L0041e274:
    return 1;
L0041e27e:
    return 0;
}

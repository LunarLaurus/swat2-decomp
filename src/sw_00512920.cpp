// 0x00512920 OPEN flags=/O2 size=176
// OPEN: DIFFERENT size differs: the object's function "?fn_00512920@@YGPAUS2@@HHHH@Z" is 160 bytes, declared 176; DISTANCE order=36 size=16 slots=0 regs_local=0 regs_eval=3 bytes=136
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[11]; int f2c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); int unk4; int unk8; int fc; int unk10[68]; int f120; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541cc4;
extern int g_00541d10;
extern int g_00541d14;
extern S3 *g_005d2fa0;

S2 *__stdcall fn_00512920(int p1, int p2, int p3, int p4)
{
    int v0;
    int v2;
    S2 *v3;

    ((S1 * (*)(void))g_00541cc4)();
    v0 = ((int (*)(void))g_00541d10)();
    if (v0 <= 0) {
        goto L005129c6;
    }
    v2 = 0;
L00512948:
    v3 = ((S2 * (__stdcall *)(int))g_00541d14)(v2);
    if (v3->vf5() != p3) {
        goto L005129a9;
    }
    if (!v3->vf6(p1, p2)) {
        goto L005129a9;
    }
    if (!p4) {
        goto L005129bc;
    }
    if (g_005d2fa0->f20 != 0) {
        goto L005129bc;
    }
    if (!*(int *)((char *)v3->fc - 8)) {
        goto L005129bc;
    }
    if (p3 != 6) {
        goto L005129a9;
    }
    if (v3->f120 != 0) {
        goto L005129bc;
    }
L005129a9:
    v2 += 1;
    if (v2 < v0) {
        goto L00512948;
    }
    return 0;
L005129bc:
    return v3;
L005129c6:
    return 0;
}

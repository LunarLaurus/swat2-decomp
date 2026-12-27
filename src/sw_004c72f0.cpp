// 0x004c72f0 OPEN flags=/O2 size=263
// OPEN: DIFFERENT size differs: the object's function "?fn_004c72f0@S1@@QAEHHPAUS2@@@Z" is 272 bytes, declared 263 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=48 size=9 slots=0 regs_local=0 regs_eval=3 bytes=198
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[254]; int f3f8; int fn_004c72f0(int, S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
struct S3 { int fn_0048e8d0(int, int, int, int, int, int); };
struct S4 { int unk0[285]; int f474; };
extern int g_00541a48;
extern int g_00541ac8;
extern int g_00541b4c;
extern S4 *g_005d2fa0;
int fn_00440420(S2 *, int, int, int, int);
S3 *fn_0048e720(int, int, int, int, int, int, int);
int fn_0048f670(S2 *, int);
void fn_0050ec80(void);

int S1::fn_004c72f0(int p1, S2 *p2)
{
    int v0;
    int v1;
    S3 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;

    if (p2->vf5() != 0x16) {
        goto L004c7330;
    }
    if (!((int (*)(void))g_00541ac8)()) {
        goto L004c731e;
    }
    if (!((int (*)(void))g_00541b4c)()) {
        goto L004c7329;
    }
L004c731e:
    fn_0048f670(p2, 0x14);
L004c7329:
    return 0;
L004c7330:
    v0 = g_00541ac8;
    v1 = g_00541b4c;
    if (p2->vf5() != 0x13) {
        goto L004c738c;
    }
    if (!((int (*)(void))v0)()) {
        goto L004c736a;
    }
    if (!((int (*)(void))v1)()) {
        goto L004c738c;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L004c738c;
    }
L004c736a:
    fn_00440420(p2, 0xd, this->f3f8++, 0, (int)fn_0050ec80);
L004c738c:
    if (p1 != 0x77) {
        goto L004c73ee;
    }
    if (!((int (*)(void))v0)()) {
        goto L004c73a5;
    }
    if (!((int (*)(void))v1)()) {
        goto L004c73ee;
    }
L004c73a5:
    v3 = fn_0048e720(p2->f2c, p2->f1c, p2->f20, p2->f30, p2->f34, p2->f28, 1);
    v4 = ((int (*)(void))v0)();
    if (v4 != 0) {
        goto L004c73ee;
    }
    v3->fn_0048e8d0(0, ((int (__stdcall *)(int, int, int, int))g_00541a48)(1, p2->f28, 0xd1, v4) - 1, v5, v6, v7, v8);
L004c73ee:
    return 0;
}

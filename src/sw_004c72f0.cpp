// 0x004c72f0 OPEN flags=/O2 size=263
// OPEN: DIFFERENT size differs: the object's function "?fn_004c72f0@S1@@QAEHHPAUS2@@@Z" is 272 bytes, declared 263 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=37 size=9 slots=0 regs_local=1 regs_eval=0 bytes=185
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CActor;
class CGame;
class __declspec(dllimport) CActor { public: int CelCount(void); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[254]; int f3f8; int fn_004c72f0(int, S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
struct S3 { int fn_0048e8d0(int, int, int, int, int, int); };
struct S4 { int unk0[285]; int f474; };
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
    S3 *v2;
    int v3;
    int v4;

    if (p2->vf5() != 0x16) {
        goto L004c7330;
    }
    if (!((int (*)(void))g_00541ac8)()) {
        goto L004c731e;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L004c7329;
    }
L004c731e:
    fn_0048f670(p2, 0x14);
L004c7329:
    return 0;
L004c7330:
    v0 = g_00541ac8;
    if (p2->vf5() != 0x13) {
        goto L004c738c;
    }
    if (!((int (*)(void))v0)()) {
        goto L004c736a;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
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
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L004c73ee;
    }
L004c73a5:
    v2 = fn_0048e720(p2->f2c, p2->f1c, p2->f20, p2->f30, p2->f34, p2->f28, 1);
    v3 = ((int (*)(void))v0)();
    if (v3 != 0) {
        goto L004c73ee;
    }
    v4 = p2->f28;
    v2->fn_0048e8d0(0, ((class CActor *)v2)->CelCount() - 1, 1, v4, 0xd1, v3);
L004c73ee:
    return 0;
}

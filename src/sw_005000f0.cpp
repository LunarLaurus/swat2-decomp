// 0x005000f0 OPEN flags=/O2 size=487
// OPEN: DIFFERENT size differs: the object's function "?fn_005000f0@S2@@QAEHHPAUS3@@@Z" is 464 bytes, declared 487; DISTANCE order=110 size=23 slots=0 regs_local=28 regs_eval=10 bytes=357
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CActor;
class CGame;
class __declspec(dllimport) CActor { public: int CelCount(void); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); S4 *fn_005277c4(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[257]; int f404; int fn_005000f0(int, S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; };
struct S4 { int f0; };
struct S5 { int fn_0048e8d0(int, int, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[285]; int f474; };
struct S7 { int f0; };
extern int g_00541ac8;
extern int g_0057f61c;
extern int g_005861ec;
extern int g_005861f8;
extern S6 *g_005d2fa0;
int fn_00440420(S3 *, int, int, int, int);
S5 *fn_0048e720(int, int, int, int, int, int, int);
int fn_0048f670(S3 *, int);
int fn_0048f8c0(S3 *, int, int, int, int, int);
S7 *__stdcall fn_00527d22(int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);
void fn_0050ec80(void);

int S2::fn_005000f0(int p1, S3 *p2)
{
    int v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S5 *v7;
    int v8;
    int v9;
    S1 loc16;

    v0 = g_00541ac8;
    if (p2->vf5() != 0x16) {
        goto L005001c8;
    }
    v1 = (&loc16)->fn_005277c4((int)&g_0057f61c);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v2 = _mbscmp(fn_00527d22((int)&p2, 0, *(int *)((char *)p2->f8 - 8) - 1)->f0, v1->f0);
    ((S1 *)(int)&p2)->fn_005275de();
    (&loc16)->fn_005275de();
    if (!(char)!v2) {
        if (!((int (*)(void))g_00541ac8)()) {
            goto L005002ca;
        }
        if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
            goto L00500299;
        }
L005002ca:
        fn_0048f670(p2, 0x14);
        goto L00500299;
    }
    if (!((int (*)(void))v0)()) {
        goto L005001ad;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L005001c8;
    }
L005001ad:
    fn_0048f8c0(p2, (int)&g_005861ec, (int)&g_005861f8, p2->f24, 0, 0xe);
L005001c8:
    if (p2->vf5() != 0x13) {
        goto L00500235;
    }
    if (!((int (*)(void))v0)()) {
        goto L005001fc;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L00500235;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L00500235;
    }
L005001fc:
    v3 = this->f404;
    if (p1 != 0x64) {
        this->f404 = v3 + 1;
        v4 = 0xd;
        v5 = 0;
        v6 = (int)fn_0050ec80;
L0050022c:
        fn_00440420(p2, v4, v3, v5, v6);
L00500235:
        if (p1 != 0x66) {
            goto L00500299;
        }
        if (!((int (*)(void))v0)()) {
            goto L00500250;
        }
        if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
            goto L00500299;
        }
L00500250:
        v7 = fn_0048e720(p2->f2c, p2->f1c, p2->f20, p2->f30, p2->f34, p2->f28, 1);
        v8 = ((int (*)(void))v0)();
        if (v8 != 0) {
            goto L00500299;
        }
        v9 = p2->f28;
        v7->fn_0048e8d0(0, ((class CActor *)v7)->CelCount() - 1, 1, v9, 0xd1, v8);
L00500299:
        return 0;
    }
    this->f404 = v3 + 1;
    v4 = 0xe;
    v5 = 0;
    v6 = 0;
    goto L0050022c;
}

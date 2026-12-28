// 0x004c1350 OPEN flags=/O2 size=318
// OPEN: DIFFERENT size differs: the object's function "?fn_004c1350@S2@@QAEHHPAUS3@@@Z" is 224 bytes, declared 318; DISTANCE order=84 size=94 slots=0 regs_local=8 regs_eval=5 bytes=156
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); S4 *fn_005277c4(int); };
struct S2 { int fn_004c1350(int, S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int f0; };
struct S5 { int f0; };
extern int g_00541ac8;
extern int g_00575c14;
extern int g_00575c20;
extern int g_0057f61c;
extern int g_005d2fa0;
int fn_0048f670(S3 *, int);
int fn_0048f8c0(S3 *, int, int, int, int, int);
S5 *__stdcall fn_00527d22(int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int S2::fn_004c1350(int p1, S3 *p2)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 loc16;

    if (p2->vf5() != 0x16) {
        goto L004c147a;
    }
    v0 = (&loc16)->fn_005277c4((int)&g_0057f61c);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v1 = _mbscmp(fn_00527d22((int)&p2, 0, *(int *)((char *)p2->f8 - 8) - 1)->f0, v0->f0);
    ((S1 *)(int)&p2)->fn_005275de();
    (&loc16)->fn_005275de();
    if (!(char)!v1) {
        goto L004c143f;
    }
    if (!((int (*)(void))g_00541ac8)()) {
        goto L004c140e;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L004c1464;
    }
    v2 = p2->f24;
    v3 = 0;
    v4 = 0xe;
    goto L004c1416;
L004c140e:
    v2 = p2->f24;
    v3 = 0;
    v4 = 0xe;
L004c1416:
    fn_0048f8c0(p2, (int)&g_00575c20, (int)&g_00575c14, v2, v3, v4);
    return 0;
L004c143f:
    if (!((int (*)(void))g_00541ac8)()) {
        goto L004c1459;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L004c1464;
    }
L004c1459:
    fn_0048f670(p2, 0x14);
L004c1464:
    return 0;
L004c147a:
    return 0;
}

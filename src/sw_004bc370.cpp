// 0x004bc370 OPEN flags=/O2 size=461
// OPEN: DIFFERENT size differs: the object's function "?fn_004bc370@S3@@QAEHHPAUS4@@@Z" is 352 bytes, declared 461; DISTANCE order=128 size=109 slots=0 regs_local=14 regs_eval=6 bytes=250
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); S5 *fn_005277c4(int); };
struct S2 { int f0; };
struct S3 { int fn_004bc370(int, S4 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S5 { int f0; };
struct S6 { int f0; };
extern int g_00541914;
extern int g_00541ac8;
extern int g_00575c14;
extern int g_00575c20;
extern int g_0057f61c;
extern int g_00596210;
extern int g_0059621c;
extern int g_005d2fa0;
int fn_0048f670(S4 *, int);
int fn_0048f8c0(S4 *, int, int, int, int, int);
S6 *__stdcall fn_00527d22(int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int S3::fn_004bc370(int p1, S4 *p2)
{
    S5 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S1 loc16;

    if (p2->vf5() != 0x16) {
        return 0;
    }
    v0 = (&loc16)->fn_005277c4((int)&g_0057f61c);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v1 = _mbscmp(fn_00527d22((int)&p2, 0, *(int *)((char *)p2->f8 - 8) - 1)->f0, v0->f0);
    ((S1 *)(int)&p2)->fn_005275de();
    (&loc16)->fn_005275de();
    if (!(char)!v1) {
        v5 = _mbscmp(((S2 *)((int)p2 + 8))->f0, ((S1 *)(int)&p2)->fn_005277c4((int)&g_0059621c)->f0);
        ((S1 *)(int)&p2)->fn_005275de();
        if (!(char)!v5) {
            if (((int (*)(void))g_00541ac8)()) {
                if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
                    goto L004bc512;
                }
            }
            fn_0048f670(p2, 0x14);
L004bc512:
            return 0;
        }
        if (((int (*)(void))g_00541ac8)()) {
            if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
                goto L004bc512;
            }
        }
        fn_0048f8c0(p2, (int)&g_00596210, 0, 0, 0, 0x14);
        return 0;
    }
    if (!((int (*)(void))g_00541ac8)()) {
        v2 = p2->f24;
        v3 = 0;
        v4 = 0xe;
L004bc43f:
        fn_0048f8c0(p2, (int)&g_00575c20, (int)&g_00575c14, v2, v3, v4);
        return 0;
    }
    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
        goto L004bc512;
    }
    v2 = p2->f24;
    v3 = 0;
    v4 = 0xe;
    goto L004bc43f;
}

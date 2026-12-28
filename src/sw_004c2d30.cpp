// 0x004c2d30 OPEN flags=/O2 size=378
// OPEN: DIFFERENT size differs: the object's function "?fn_004c2d30@S2@@QAEHHPAUS3@@@Z" is 336 bytes, declared 378; DISTANCE order=107 size=42 slots=0 regs_local=16 regs_eval=5 bytes=250
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); S4 *fn_005277c4(int); };
struct S2 { int fn_004c2d30(int, S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; };
struct S6 { int f0; };
extern int g_00541ac8;
extern int g_00541b4c;
extern int g_0057f61c;
extern int g_005861ec;
extern int g_005861f8;
extern S5 *g_005d2fa0;
int fn_00440420(S3 *, int, int, int, int);
int fn_0048f670(S3 *, int);
int fn_0048f8c0(S3 *, int, int, int, int, int);
S6 *__stdcall fn_00527d22(int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);
void fn_0050ec80(void);

int S2::fn_004c2d30(int p1, S3 *p2)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 loc16;

    if (g_005d2fa0->f1b8) {
        ((class CGame *)g_005d2fa0)->IsPlayerHost();
    }
    if (p2->vf5() != 0x13) {
        if (p2->vf5() != 0x16) {
            return 0;
        }
        v0 = (&loc16)->fn_005277c4((int)&g_0057f61c);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v1 = _mbscmp(fn_00527d22((int)&p2, 0, *(int *)((char *)p2->f8 - 8) - 1)->f0, v0->f0);
        ((S1 *)(int)&p2)->fn_005275de();
        (&loc16)->fn_005275de();
        if (!(char)!v1) {
            if (((int (*)(void))g_00541ac8)()) {
                if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
                    return 0;
                }
            }
            fn_0048f670(p2, 0x14);
            return 0;
        }
        if (!((int (*)(void))g_00541ac8)()) {
            v2 = p2->f24;
            v3 = 0;
            v4 = 0xe;
L004c2e5d:
            fn_0048f8c0(p2, (int)&g_005861ec, (int)&g_005861f8, v2, v3, v4);
            return 0;
        }
        if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
            return 0;
        }
        v2 = p2->f24;
        v3 = 0;
        v4 = 0xe;
        goto L004c2e5d;
    }
    if (((int (*)(void))g_00541ac8)()) {
        if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
            return 0;
        }
        if (g_005d2fa0->f474 == 1) {
            return 0;
        }
    }
    fn_00440420(p2, 0xd, 0, 0, (int)fn_0050ec80);
    return 0;
}

// 0x00478ec0 OPEN flags=/O2 size=352
// OPEN: DIFFERENT size differs: the object's function "?fn_00478ec0@S3@@QAEXHPAUS4@@@Z" is 256 bytes, declared 352; DISTANCE order=102 size=96 slots=3 regs_local=10 regs_eval=9 bytes=187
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
struct S3 { void fn_00478ec0(int, S4 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int f8; };
struct S5 { int f0; };
struct S6 { int f0; };
extern int g_00541914;
extern int g_00541ac8;
extern int g_0057f610;
extern int g_0057f61c;
extern int g_005d2fa0;
int fn_0048f670(S4 *, int);
int fn_0048fb20(S4 *);
S6 *__stdcall fn_00527d22(int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S3::fn_00478ec0(int p1, S4 *p2)
{
    S5 *v0;
    int v1;
    S1 loc16;

    if (p2->vf5() == 0x16) {
        v0 = (&loc16)->fn_005277c4((int)&g_0057f61c);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v1 = _mbscmp(fn_00527d22((int)&p2, 0, *(int *)((char *)p2->f8 - 8) - 1)->f0, v0->f0);
        ((S1 *)(int)&p2)->fn_005275de();
        (&loc16)->fn_005275de();
        if (!(char)!v1) {
            if ((char)!_mbscmp(((S2 *)((int)p2 + 8))->f0, (int)&g_0057f610) == 0) {
                if (((int (*)(void))g_00541ac8)()) {
                    if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
                        return;
                    }
                }
                fn_0048f670(p2, 0x14);
            }
            return;
        }
        if (!((int (*)(void))g_00541ac8)()) {
            fn_0048fb20(p2);
            return;
        }
        if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
            return;
        }
        fn_0048fb20(p2);
        return;
    }
}

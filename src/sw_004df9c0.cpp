// 0x004df9c0 OPEN flags=/O2 size=348
// OPEN: DIFFERENT size differs: the object's function "?fn_004df9c0@S1@@QAEXXZ" is 256 bytes, declared 348; DISTANCE order=57 size=92 slots=3 regs_local=13 regs_eval=14 bytes=188
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[550]; S6 *f898; void fn_004df9c0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int f0; };
struct S4 { int f0; int unk4; int unk8; int unkc; int unk10; };
struct S5 { int unk0[35]; int f8c; int unk90; int unk94; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S4 *); virtual void vf7(void); virtual S7 *vf8(void); };
struct S7 { int f0; int f4; };
extern int g_005418c4;
extern int g_005418d4;
extern int g_005418d8;
extern int g_00541e20;
extern int g_005c0340;
extern int g_005d2328;
int fn_005275de(void);
int __stdcall fn_0052776a(S3 *);
S2 *__stdcall fn_00527770(int);
int fn_00527776(void);
int __stdcall fn_0052777c(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, S5 *);
extern "C" __declspec(dllimport) int sprintf(S5 *, int, int, int);

void S1::fn_004df9c0(void)
{
    S2 *v0;
    S3 loc176;
    S4 loc172;
    S5 loc152;

    fn_00527770(0x84);
    fn_00527776();
    fn_0052776a(&loc176);
    if (*(int *)((char *)loc176.f0 - 8)) {
        ((int (*)(void))g_005418d8)();
        ((int (__stdcall *)(int, int))g_005418c4)(this->f898->vf8()->f4, loc176.f0);
        this->f898->vf6(&loc172);
        fn_0052777c((int)&g_005d2328);
        v0 = fn_00527770(0x83);
        memset((void *)&loc152, 0, 0x8c);
        sprintf(&loc152, (int)&g_005c0340, this->f898->vf8()->f0, loc176.f0);
        SendMessageA(v0->f20, 0x180, 0, &loc152);
        SendMessageA(v0->f20, 0x186, SendMessageA(v0->f20, 0x18b, 0, 0) - 1, 0);
        ((int (*)(void))g_005418d4)();
    }
    fn_005275de();
}

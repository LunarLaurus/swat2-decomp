// 0x004e1f10 OPEN flags=/O2 size=305
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1f10@S2@@QAEDXZ" is 176 bytes, declared 305; DISTANCE order=60 size=129 slots=2 regs_local=3 regs_eval=6 bytes=120
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; };
struct S2 { int unk0[550]; S8 *f898; char fn_004e1f10(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; int unk4; int unk8; int unkc; int unk10; };
struct S6 { int f0; int unk4[79]; };
struct S7 { int unk0[80]; int f140; int unk144; int unk148; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S5 *); virtual void vf7(void); virtual S9 *vf8(void); };
struct S9 { int unk0; int f4; };
extern int g_005418d0;
extern int g_005418d4;
extern int g_005418d8;
extern int g_005c02e0;
extern int g_005c05d8;
extern int g_005d25b4;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277fa(S4 *, int, int);
int fn_00527800(S3 *, int, int);
extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, S7 *);

char S2::fn_004e1f10(void)
{
    S3 loc684;
    S4 loc680;
    S5 loc676;
    S1 loc656;
    S6 loc652;
    S7 loc332;

L004e1f10:
    fn_005277fa(&loc680, (int)&g_005d25b4, (int)&g_005c05d8);
    fn_00527776();
    fn_00527800(&loc684, (int)&g_005c02e0, loc680.f0);
    FindClose(FindFirstFileA(loc684.f0, &loc332));
    loc656.f0 = 0x1ce;
    memcpy((void *)&loc652, (void *)&loc332, 0x140);
    ((int (*)(void))g_005418d8)();
    ((int (__stdcall *)(int, S1 *, int))g_005418d0)(this->f898->vf8()->f4, &loc656, 0x140);
    this->f898->vf6(&loc676);
    ((int (*)(void))g_005418d4)();
    fn_005275de();
    fn_005275de();
    return 0;
}

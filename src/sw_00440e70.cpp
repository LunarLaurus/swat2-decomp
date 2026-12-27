// 0x00440e70 OPEN flags=/O2 size=1341
// OPEN: DIFFERENT size differs: the object's function "?fn_00440e70@S3@@QAEHXZ" is 1216 bytes, declared 1341; DISTANCE order=105 size=125 slots=0 regs_local=3 regs_eval=0 bytes=888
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
struct S1 { int unk0; S1 *f4; };
struct S2 { int fn_00448120(int, int, S6 *, S3 *, int); };
struct S3 { int unk0[30]; int f78; int f7c; int fn_00440e70(void); int fn_00504b00(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int f0; S2 *f4; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int unk4; int unk8; int unkc; int unk10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
struct S9 { int fn_00509260(void); };
extern int g_00541e20;
extern int g_00575c90;
extern int g_00575c94;
extern int g_00575c98;
extern int g_00575ca0;
extern int g_00575ca4;
extern S9 *g_005d2fa0;
int fn_0051b690(S4 *, int, int);
int fn_005275de(void);
S4 *__stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int, int, int, int, int, int);
int fn_00527776(void);
int __stdcall fn_0052777c(int);
int fn_00527800(S5 *, int);
int fn_00527800(S5 *, int, int);
int fn_0052784e(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005278a2(int);
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S7 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S1 *, int);

int S3::fn_00440e70(void)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S4 *v3;
    S1 *v4;
    S4 *v5;
    S1 *v6;
    S4 *v7;
    S1 *v8;
    S4 *v9;
    S1 *v10;
    S4 *v11;
    S1 *v12;
    S4 *v13;
    S1 *v14;
    S4 *v15;
    S1 *v16;
    S4 *v17;
    S1 *v18;
    S4 *v19;
    S1 *v20;
    S4 *v21;
    S1 *v22;
    S4 *v23;
    int v25;
    S5 loc96;
    S6 loc88;
    S7 loc72;
    S8 loc44;

    this->fn_00504b00();
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f0 = 0xf;
    strcpy((char *)&loc44, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    v1 = (S1 *)((int)this + 0x120);
    fn_005278a2(CreateFontIndirectA(&loc72));
    fn_0052784e(0, 0, 0, 0x13e, 0x109, 2);
    v2 = (S2 *)((int)this + 0x80);
    loc88.f0 = 0xdd;
    loc88.f4 = 0xb;
    loc88.f8 = 0x128;
    loc88.fc = 0x22;
    loc96.f4 = v2;
    v2->fn_00448120((int)&g_00575ca0, 0x50000000, &loc88, this, 1);
    loc88.f0 = 0xdd;
    loc88.f4 = 0x27;
    loc88.f8 = 0x128;
    loc88.fc = 0x3e;
    ((S2 *)((int)this + 0xd0))->fn_00448120((int)&g_00575c98, 0x50000000, &loc88, this, 2);
    fn_00527770(0x440, 0, 0xf, 0x10, 0xb4, 0x9a, 0x40);
    fn_0052784e();
    v3 = fn_00527770(0x440);
    if (v1 == 0) {
        v4 = 0;
    } else {
        v4 = v1->f4;
    }
    SendMessageA(v3->f20, 0x30, v4, 0);
    fn_00527770(0x441, 0, 0x26, 0x29, 0x81, 0x10, 0x40);
    fn_0052784e();
    v5 = fn_00527770(0x441);
    if (v1 == 0) {
        v6 = 0;
    } else {
        v6 = v1->f4;
    }
    SendMessageA(v5->f20, 0x30, v6, 0);
    fn_00527770(0x442, 0, 0x26, 0x3f, 0x53, 0x10, 0x40);
    fn_0052784e();
    v7 = fn_00527770(0x442);
    if (v1 == 0) {
        v8 = 0;
    } else {
        v8 = v1->f4;
    }
    SendMessageA(v7->f20, 0x30, v8, 0);
    fn_00527770(0x443, 0, 0x26, 0x55, 0x86, 0x10, 0x40);
    fn_0052784e();
    v9 = fn_00527770(0x443);
    if (v1 == 0) {
        v10 = 0;
    } else {
        v10 = v1->f4;
    }
    SendMessageA(v9->f20, 0x30, v10, 0);
    fn_00527770(0x444, 0, 0x26, 0x6b, 0x86, 0x10, 0x40);
    fn_0052784e();
    v11 = fn_00527770(0x444);
    if (v1 == 0) {
        v12 = 0;
    } else {
        v12 = v1->f4;
    }
    SendMessageA(v11->f20, 0x30, v12, 0);
    fn_00527770(0x445, 0, 0x26, 0x84, 0x53, 0x10, 0x40);
    fn_0052784e();
    v13 = fn_00527770(0x445);
    if (v1 == 0) {
        v14 = 0;
    } else {
        v14 = v1->f4;
    }
    SendMessageA(v13->f20, 0x30, v14, 0);
    fn_00527770(0x497, 0, 0xcf, 0x51, 0x4e, 0xd, 0x40);
    fn_0052784e();
    v15 = fn_00527770(0x497);
    if (v1 == 0) {
        v16 = 0;
    } else {
        v16 = v1->f4;
    }
    SendMessageA(v15->f20, 0x30, v16, 0);
    fn_00527770(0x490, 0, 0xcf, 0x60, 0x46, 0x13, 0x40);
    fn_0052784e();
    v17 = fn_00527770(0x490);
    if (v1 == 0) {
        v18 = 0;
    } else {
        v18 = v1->f4;
    }
    SendMessageA(v17->f20, 0x30, v18, 0);
    fn_00527770(0x498, 0, 0xcf, 0x80, 0x44, 0xd, 0x40);
    fn_0052784e();
    v19 = fn_00527770(0x498);
    if (v1 == 0) {
        v20 = 0;
    } else {
        v20 = v1->f4;
    }
    SendMessageA(v19->f20, 0x30, v20, 0);
    fn_00527770(0x458, 0, 0xcf, 0x8f, 0x40, 0x13, 0x40);
    fn_0052784e();
    v21 = fn_00527770(0x458);
    if (v1 == 0) {
        v22 = 0;
    } else {
        v22 = v1->f4;
    }
    SendMessageA(v21->f20, 0x30, v22, 0);
    fn_00527770(0x45a, 0, 0x11, 0xb8, 0x116, 0x1b, 0x40);
    fn_0052784e();
    v23 = fn_00527770(0x45a);
    if (!v1) {
    } else {
        v1 = v1->f4;
    }
    SendMessageA(v23->f20, 0x30, v1, 0);
    fn_0051b690(fn_00527770(0x441), 0xef73, 0);
    fn_0051b690(fn_00527770(0x445), 0xef77, 0);
    fn_0051b690(fn_00527770(0x443), 0xef75, 0);
    fn_0051b690(fn_00527770(0x444), 0xef76, 0);
    fn_0051b690(fn_00527770(0x442), 0xef74, 0);
    fn_00527770(0x490);
    fn_00527776();
    fn_00527800(&loc96, (int)&g_00575c94);
    fn_0052777c(loc96.f0);
    fn_00527770(0x458);
    v25 = g_005d2fa0->fn_00509260();
    this->f7c = v25;
    fn_00527800(&loc96, (int)&g_00575c90, v25);
    fn_0052777c(loc96.f0);
    this->f78 = 0;
    fn_005278b4();
    fn_005275de();
    return 0;
}

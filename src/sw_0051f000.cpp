// 0x0051f000 OPEN flags=/O2 /GX size=2665
// OPEN: DIFFERENT size differs: the object's function "?fn_0051f000@S3@@QAEXXZ" is 2400 bytes, declared 2665; DISTANCE order=164 size=265 slots=0 regs_local=3 regs_eval=0 bytes=1698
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
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; S1 *f4; };
struct S2 { int fn_00448120(int, int, S6 *, S3 *, int); };
struct S3 { int unk0[29]; int f74; int unk78; int f7c; int f80; int fn_00504b00(void); void fn_0051f000(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int f0; S2 *f4; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int unk4; int unk8; int unkc; int unk10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
struct S9 { int fn_00509260(void); };
extern int g_00541d98;
extern int g_00541e20;
extern int g_00575c90;
extern int g_00575c94;
extern int g_00575c98;
extern int g_00575ca0;
extern int g_00575ca4;
extern int g_005866e0;
extern S9 *g_005d2fa0;
int fn_0051b690(S4 *, int, int);
int fn_005275de(void);
S4 *__stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int, int, int, int, int, int);
int fn_00527776(void);
int __stdcall fn_0052777c(int);
int fn_005277dc(void);
int fn_00527800(S5 *, int);
int fn_00527800(S5 *, int, int);
int fn_0052784e(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005278a2(int);
int fn_005278b4(void);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S7 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S1 *, int);

void S3::fn_0051f000(void)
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
    S1 *v24;
    S4 *v25;
    S1 *v26;
    S4 *v27;
    S1 *v28;
    S4 *v29;
    S1 *v30;
    S4 *v31;
    S1 *v32;
    S4 *v33;
    S1 *v34;
    S4 *v35;
    S1 *v36;
    S4 *v37;
    S1 *v38;
    S4 *v39;
    S1 *v40;
    S4 *v41;
    S1 *v42;
    S4 *v43;
    S1 *v44;
    S4 *v45;
    S1 *v46;
    S4 *v47;
    int v49;
    S5 loc96;
    S6 loc88;
    S7 loc72;
    S8 loc44;

    this->fn_00504b00();
    fn_0052784e(0, 0, 0, 0x122, 0x135, 2);
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f0 = 0xe;
    strcpy((char *)&loc44, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    v1 = (S1 *)((int)this + 0x124);
    fn_005278a2(CreateFontIndirectA(&loc72));
    v2 = (S2 *)((int)this + 0x84);
    loc88.f0 = 0xc3;
    loc88.f4 = 0xb;
    loc88.f8 = 0x10d;
    loc88.fc = 0x22;
    loc96.f4 = v2;
    v2->fn_00448120((int)&g_00575ca0, 0x50000000, &loc88, this, 1);
    loc88.f0 = 0xc3;
    loc88.f4 = 0x27;
    loc88.f8 = 0x10d;
    loc88.fc = 0x3e;
    ((S2 *)((int)this + 0xd4))->fn_00448120((int)&g_00575c98, 0x50000000, &loc88, this, 2);
    fn_00527770(0x442, 0, 8, 8, 0xb0, 0x108, 0x40);
    fn_0052784e();
    v3 = fn_00527770(0x442);
    if (v1 == 0) {
        v4 = 0;
    } else {
        v4 = v1->f4;
    }
    SendMessageA(v3->f20, 0x30, v4, 0);
    fn_00527770(0x443, 0, 0xf, 0x21, 0x52, 0x10, 0x40);
    fn_0052784e();
    v5 = fn_00527770(0x443);
    if (v1 == 0) {
        v6 = 0;
    } else {
        v6 = v1->f4;
    }
    SendMessageA(v5->f20, 0x30, v6, 0);
    fn_00527770(0x446, 0, 0x69, 0x21, 0x56, 0x10, 0x40);
    fn_0052784e();
    v7 = fn_00527770(0x446);
    if (v1 == 0) {
        v8 = 0;
    } else {
        v8 = v1->f4;
    }
    SendMessageA(v7->f20, 0x30, v8, 0);
    fn_00527770(0x444, 0, 0x1a, 0x39, 0x60, 0x10, 0x40);
    fn_0052784e();
    v9 = fn_00527770(0x444);
    if (v1 == 0) {
        v10 = 0;
    } else {
        v10 = v1->f4;
    }
    SendMessageA(v9->f20, 0x30, v10, 0);
    fn_00527770(0x447, 0, 0x80, 0x37, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v11 = fn_00527770(0x447);
    if (v1 == 0) {
        v12 = 0;
    } else {
        v12 = v1->f4;
    }
    SendMessageA(v11->f20, 0x30, v12, 0);
    fn_00527770(0x445, 0, 0x1a, 0x50, 0x60, 0x10, 0x40);
    fn_0052784e();
    v13 = fn_00527770(0x445);
    if (v1 == 0) {
        v14 = 0;
    } else {
        v14 = v1->f4;
    }
    SendMessageA(v13->f20, 0x30, v14, 0);
    fn_00527770(0x44a, 0, 0x80, 0x50, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v15 = fn_00527770(0x44a);
    if (v1 == 0) {
        v16 = 0;
    } else {
        v16 = v1->f4;
    }
    SendMessageA(v15->f20, 0x30, v16, 0);
    fn_00527770(0x449, 0, 0x1a, 0x67, 0x60, 0x10, 0x40);
    fn_0052784e();
    v17 = fn_00527770(0x449);
    if (v1 == 0) {
        v18 = 0;
    } else {
        v18 = v1->f4;
    }
    SendMessageA(v17->f20, 0x30, v18, 0);
    fn_00527770(0x44c, 0, 0x80, 0x67, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v19 = fn_00527770(0x44c);
    if (v1 == 0) {
        v20 = 0;
    } else {
        v20 = v1->f4;
    }
    SendMessageA(v19->f20, 0x30, v20, 0);
    fn_00527770(0x44d, 0, 0xf, 0x83, 0x52, 0x10, 0x40);
    fn_0052784e();
    v21 = fn_00527770(0x44d);
    if (v1 == 0) {
        v22 = 0;
    } else {
        v22 = v1->f4;
    }
    SendMessageA(v21->f20, 0x30, v22, 0);
    fn_00527770(0x451, 0, 0x1a, 0x9b, 0x60, 0x10, 0x40);
    fn_0052784e();
    v23 = fn_00527770(0x451);
    if (v1 == 0) {
        v24 = 0;
    } else {
        v24 = v1->f4;
    }
    SendMessageA(v23->f20, 0x30, v24, 0);
    fn_00527770(0x456, 0, 0x80, 0x9b, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v25 = fn_00527770(0x456);
    if (v1 == 0) {
        v26 = 0;
    } else {
        v26 = v1->f4;
    }
    SendMessageA(v25->f20, 0x30, v26, 0);
    fn_00527770(0x45b, 0, 0x1a, 0xb1, 0x60, 0x10, 0x40);
    fn_0052784e();
    v27 = fn_00527770(0x45b);
    if (v1 == 0) {
        v28 = 0;
    } else {
        v28 = v1->f4;
    }
    SendMessageA(v27->f20, 0x30, v28, 0);
    fn_00527770(0x45e, 0, 0x80, 0xb1, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v29 = fn_00527770(0x45e);
    if (v1 == 0) {
        v30 = 0;
    } else {
        v30 = v1->f4;
    }
    SendMessageA(v29->f20, 0x30, v30, 0);
    fn_00527770(0x45c, 0, 0x1a, 0xc8, 0x60, 0x10, 0x40);
    fn_0052784e();
    v31 = fn_00527770(0x45c);
    if (v1 == 0) {
        v32 = 0;
    } else {
        v32 = v1->f4;
    }
    SendMessageA(v31->f20, 0x30, v32, 0);
    fn_00527770(0x45f, 0, 0x80, 0xc8, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v33 = fn_00527770(0x45f);
    if (v1 == 0) {
        v34 = 0;
    } else {
        v34 = v1->f4;
    }
    SendMessageA(v33->f20, 0x30, v34, 0);
    fn_00527770(0x45d, 0, 0x1a, 0xde, 0x63, 0x10, 0x40);
    fn_0052784e();
    v35 = fn_00527770(0x45d);
    if (v1 == 0) {
        v36 = 0;
    } else {
        v36 = v1->f4;
    }
    SendMessageA(v35->f20, 0x30, v36, 0);
    fn_00527770(0x460, 0, 0x80, 0xde, 0x2b, 0x13, 0x40);
    fn_0052784e();
    v37 = fn_00527770(0x460);
    if (v1 == 0) {
        v38 = 0;
    } else {
        v38 = v1->f4;
    }
    SendMessageA(v37->f20, 0x30, v38, 0);
    fn_00527770(0x497, 0, 0xc6, 0x5b, 0x55, 0xe, 0x40);
    fn_0052784e();
    v39 = fn_00527770(0x497);
    if (v1 == 0) {
        v40 = 0;
    } else {
        v40 = v1->f4;
    }
    SendMessageA(v39->f20, 0x30, v40, 0);
    fn_00527770(0x459, 0, 0xc6, 0x6a, 0x40, 0x13, 0x40);
    fn_0052784e();
    v41 = fn_00527770(0x459);
    if (v1 == 0) {
        v42 = 0;
    } else {
        v42 = v1->f4;
    }
    SendMessageA(v41->f20, 0x30, v42, 0);
    fn_00527770(0x498, 0, 0xc6, 0xa6, 0x44, 0xd, 0x40);
    fn_0052784e();
    v43 = fn_00527770(0x498);
    if (v1 == 0) {
        v44 = 0;
    } else {
        v44 = v1->f4;
    }
    SendMessageA(v43->f20, 0x30, v44, 0);
    fn_00527770(0x458, 0, 0xc6, 0xb4, 0x40, 0x13, 0x40);
    fn_0052784e();
    v45 = fn_00527770(0x458);
    if (v1 == 0) {
        v46 = 0;
    } else {
        v46 = v1->f4;
    }
    SendMessageA(v45->f20, 0x30, v46, 0);
    fn_00527770(0x45a, 0, 0xbf, 0xd8, 0x53, 0x3c, 0x40);
    fn_0052784e();
    v47 = fn_00527770(0x45a);
    if (!v1) {
    } else {
        v1 = v1->f4;
    }
    SendMessageA(v47->f20, 0x30, v1, 0);
    fn_00527770(0x45a);
    fn_00527a3a(0);
    fn_00527776();
    fn_005277dc();
    fn_00527770(0x447);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(8, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x444), 0xef81, 0);
    fn_00527770(0x44a);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(9, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x445), 0xef82, 0);
    fn_00527770(0x44c);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(0xb, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x449), 0xef83, 0);
    fn_00527770(0x45e);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(0x47, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x45b), 0xef85, 0);
    fn_00527770(0x45f);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(0x48, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x45c), 0xef86, 0);
    fn_00527770(0x460);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(0x49, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x45d), 0xef87, 0);
    fn_00527770(0x456);
    fn_00527800(&loc96, (int)&g_005866e0, (int)((class CDataObject *)this->f74)->GetByteProperty(0xc, 0) & 0xff);
    fn_0052777c(loc96.f0);
    fn_0051b690(fn_00527770(0x451), 0xef84, 0);
    fn_00527770(0x459);
    fn_00527800(&loc96, (int)&g_00575c94);
    fn_0052777c(loc96.f0);
    fn_00527770(0x458);
    v49 = g_005d2fa0->fn_00509260();
    this->f7c = v49;
    fn_00527800(&loc96, (int)&g_00575c90, v49);
    fn_0052777c(loc96.f0);
    this->f80 = 0;
    fn_005278b4();
    fn_005275de();
}

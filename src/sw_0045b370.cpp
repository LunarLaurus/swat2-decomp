// 0x0045b370 OPEN flags=/O2 /GX size=614
// OPEN: DIFFERENT size differs: the object's function "?fn_0045b370@S1@@QAEHPAUS2@@@Z" is 512 bytes, declared 614; DISTANCE order=126 size=102 slots=0 regs_local=24 regs_eval=23 bytes=439
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[176]; int f2c0; int unk2c4; int unk2c8; int unk2cc; unsigned char f2d0; char unk2d1; short unk2d2; unsigned char f2d4; char unk2d5; short unk2d6; unsigned char f2d8; char unk2d9; short unk2da; int unk2dc[29]; int f350; int f354; int f358; int f35c; int fn_0045b370(S2 *); int fn_0045d6f0(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int); virtual int vf13(int); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S2 *, int); int f4; int f8; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
extern int g_00541d98;
extern int g_00541ed0;
extern int g_00546288;
extern int g_0057a700;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(int, int, int);
int fn_00527890(void);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S6 *, int);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, S2 *, int, S5 *);

int S1::fn_0045b370(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    S3 loc68;
    S4 loc60;
    S5 loc52;
    S6 loc44;
    S6 loc28;

    v0 = p1->vf12((int)this + 0x2e8);
    p1->vf13(0x2526373);
    v1 = this->f2c0;
    loc44.f0 = 0x5a;
    loc44.f4 = 0x1e;
    loc44.f8 = 0x8c;
    loc44.fc = 0x28;
    loc28.f0 = ((unsigned int)((int)((class CDataObject *)v1)->GetByteProperty(1, 0) & 0xff) >> 1) + loc44.f0;
    loc28.f4 = 0x1e;
    loc28.f8 = 0x8c;
    loc28.fc = 0x28;
    this->fn_0045d6f0((int)((class CDataObject *)v1)->GetByteProperty(1, 0) & 0xff);
    fn_00527a04((((((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8) | this->f2d4) << 8) | this->f2d0);
    FillRect(p1->f4, &loc44, &loc60 != 0 ? loc60.f4 : 0);
    fn_00527a04(0x2000000);
    FillRect(p1->f4, &loc28, &loc68 != 0 ? loc68.f4 : 0);
    v2 = p1->vf14((((((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8) | this->f2d4) << 8) | this->f2d0);
    fn_00527776();
    fn_00527800((int)&p1, (int)&g_0057a700, (int)((class CDataObject *)v1)->GetByteProperty(1, 0) & 0xff);
    p1->vf25(loc44.f0 - 0x19, loc44.f4 - 3, p1, *(int *)((char *)p1 - 8));
    GetTextExtentPointA(p1->f8, p1, *(int *)((char *)p1 - 8), &loc52);
    this->f350 = loc52.f0;
    this->f354 = loc44.f4;
    this->f35c = loc44.fc;
    this->f358 = loc44.f8;
    p1->vf14(v2);
    p1->vf12(v0);
    fn_005275de();
    loc68.f0 = (int)&g_00546288;
    fn_00527890();
    loc68.f0 = (int)&g_00541ed0;
    loc60.f0 = (int)&g_00546288;
    return fn_00527890();
}

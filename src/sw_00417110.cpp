// 0x00417110 OPEN flags=/O2 size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_00417110@S3@@QAEHXZ" is 224 bytes, declared 279; DISTANCE order=29 size=55 slots=0 regs_local=1 regs_eval=2 bytes=166
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; S8 *f4; int unk8; S6 *fc; int unk10; int unk14; S5 *f18; int f1c; int f20; int f24; int fn_00417110(void); };
struct S4 { S5 *fn_00407530(int, int, int, int, int, int, int, int); S6 *fn_00411710(S8 *, int, int, int, int); };
struct S5 { int fn_00407b70(int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S7 { int f0; S4 *f4; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int fn_005045e0(S7 *); };
extern int g_00541bf0;
extern int g_00541d18;
extern int g_00574030;
S4 *fn_005272b0(int);

int S3::fn_00417110(void)
{
    int v6;
    S5 *v5;
    S1 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v4;
    S4 *v3;
    S7 loc28;
    S2 loc20;

    v6 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    ((class CDataObject *)v6)->SetProperty(0x57, (short)1);
    this->f4->fn_005045e0(&loc28);
    ((class CGraphicalObject *)this->f4)->ChangeLoop(0);
    ((int (__stdcall *)(int, int))g_00541bf0)((v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20))->f0, v0->f4);
    this->f4->vf23();
    v1 = fn_005272b0(0x80);
    loc28.f4 = v1;
    v1 ? v2 = v1->fn_00407530((int)&g_00574030, 1, 0, 0, 0, 0, 0, 1) : (v5 = 0);
    this->f18 = v5;
    v5->fn_00407b70(1);
    v3 = fn_005272b0(0x38);
    loc28.f4 = v3;
    v4 = v3 ? v3->fn_00411710(this->f4, this->f1c, this->f20, 0, loc28.f0) : 0;
    this->fc = v4;
    return v4->vf5() != 0;
}

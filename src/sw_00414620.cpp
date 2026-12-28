// 0x00414620 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_00414620@S1@@QAEHXZ" is 208 bytes, declared 250; DISTANCE order=17 size=42 slots=0 regs_local=4 regs_eval=0 bytes=167
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; int unk8; S5 *fc; int fn_00414620(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual S3 *vf36(S8 *, S7 *, int); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { S6 *fn_00407530(int, int, int, int, int, int, int, int); S5 *fn_00411710(S2 *, int, int, int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int fn_00407b70(int); };
struct S7 { int f0; S4 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0; int f4; int unk8; int fc; };
extern int g_00573d2c;
S4 *fn_005272b0(int);

int S1::fn_00414620(void)
{
    S2 *v0;
    S3 *v1;
    int v3;
    S4 *v4;
    S5 *v6;
    S4 *v7;
    S6 *v8;
    S7 loc24;
    S8 loc16;

    v0 = this->f4;
    v1 = v0->vf36(&loc16, &loc24, 0);
    v3 = this->f4->f70;
    ((class CGraphicalObject *)v0)->ChangeLoop(v3);
    ((class CGraphicalObject *)v0)->ChangeCel(0);
    v4 = fn_005272b0(0x38);
    loc24.f4 = v4;
    if (v4) {
        v6 = loc24.f4->fn_00411710(v0, 0, v1->vf17(v3) - 1, 0, loc24.f0);
        loc16.fc = -1;
    } else {
        v6 = 0;
        loc16.fc = -1;
    }
    this->fc = v6;
    v7 = fn_005272b0(0x80);
    loc24.f4 = v7;
    v8 = v7 ? v7->fn_00407530((int)&g_00573d2c, 0, 0, 0, 0, 0, 0, 1) : 0;
    loc16.fc = -1;
    v8->fn_00407b70(1);
    return this->fc->vf5();
}

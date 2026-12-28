// 0x0040a3b0 OPEN flags=/O2 /GX size=365
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a3b0@S3@@QAEHXZ" is 288 bytes, declared 365; DISTANCE order=77 size=77 slots=0 regs_local=5 regs_eval=7 bytes=223
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeDirection(int); void ChangeLoop(int); };
struct S1 { int f0; int f4; int f8; int unkc; S6 *f10; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int f10; int unk14; int unk18; int f1c; int fn_0040a3b0(void); };
struct S4 { S6 *fn_00407530(int, S6 *, S6 *, S6 *, S6 *, S6 *, S6 *, int); int fn_00411710(S5 *, int, int, int, int); int fn_0043f260(S3 *, int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual S9 *vf32(S8 *, S7 *); };
struct S6 { int fn_00407b70(int); int fn_00407d30(int, int); };
struct S7 { int f0; };
struct S8 { int unk0; S4 *f4; S4 *f8; };
struct S9 { S10 *f0; };
struct S10 { int unk0[17]; int f44; };
extern int g_00541d18;
extern int g_00572ba4;
int fn_004ce370(int, int, int, int);
S4 *fn_005272b0(int);

int S3::fn_0040a3b0(void)
{
    int v0;
    int v2;
    S5 *v3;
    int v4;
    S4 *v5;
    S6 *v6;
    S4 *v7;
    S4 *v8;
    int v9;
    int v10;
    S7 loc44;
    S8 loc40;
    S2 loc28;
    S1 loc20;

    v0 = g_00541d18;
    v5 = 0;
    ((int (__stdcall *)(S1 *))v0)(&loc20);
    ((int (__stdcall *)(S2 *))v0)(&loc28);
    v2 = fn_004ce370(loc28.f0, loc28.f4, loc20.f0, loc20.f4);
    v3 = this->f8;
    v4 = ((int (__stdcall *)(int))v3->vf32(&loc40, &loc44)->f0->f44)(v2);
    ((class CGraphicalObject *)v3)->ChangeLoop(v2);
    ((class CGraphicalObject *)v3)->ChangeCel(0);
    ((class CGraphicalObject *)v3)->ChangeDirection(v2);
    v5 = fn_005272b0(0x80);
    loc20.f10 = 0;
    if (!v5) {
        v6 = 0;
        goto L0040a47d;
    }
    v6 = v5->fn_00407530((int)&g_00572ba4, 0, 0, 0, 0, 0, 0, 1);
L0040a47d:
    v6->fn_00407d30(loc28.f0, loc28.f4);
    v6->fn_00407b70(1);
    v7 = fn_005272b0(0x18);
    loc40.f4 = v7;
    if (!v7) {
        v10 = 0;
L0040a507:
        this->f10 = v10;
        return v10;
    }
    v8 = fn_005272b0(0x38);
    loc40.f8 = v8;
    v5 = (S4 *)1;
    if (!v8) {
        v9 = 0;
L0040a4f0:
        v10 = v7->fn_0043f260(this, v9, 0);
        goto L0040a507;
    }
    v9 = v8->fn_00411710(v3, 0, v4 - 1, 0, loc44.f0);
    goto L0040a4f0;
}

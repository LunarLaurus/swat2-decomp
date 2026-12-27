// 0x004092c0 OPEN flags=/O2 size=334
// OPEN: DIFFERENT size differs: the object's function "?fn_004092c0@S3@@QAEXXZ" is 256 bytes, declared 334; DISTANCE order=58 size=78 slots=0 regs_local=6 regs_eval=18 bytes=216
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S6 *f0; int f4; };
struct S2 { S6 *f0; int f4; int f8; int unkc; unsigned char f10; char unk11; short unk12; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int f10; int f14; int unk18; int unk1c; int f20; int f24; int unk28; int f2c; void fn_004092c0(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual S5 *vf32(S8 *, S7 *); int unk4[27]; int f70; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S6 { int fn_00411710(S4 *, int, int, int, int); int fn_0043f260(S3 *, int, int); };
struct S7 { int f0; };
struct S8 { int f0; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d18;
extern int g_00541d94;
int fn_004ce370(S6 *, int, S6 *, int);
S6 *fn_005272b0(int);

void S3::fn_004092c0(void)
{
    int v0;
    S4 *v1;
    int v2;
    int v3;
    S5 *v4;
    S6 *v5;
    S6 *v6;
    int v7;
    int v8;
    int v9;
    S7 loc36;
    S1 loc32;
    S8 loc24;
    S2 loc20;

    v0 = 0;
    v1 = this->f8;
    ((int (*)(void))g_00541d94)();
    if (!this->f24) {
        v3 = this->f8->f70;
    } else {
        v2 = g_00541d18;
        ((int (__stdcall *)(S1 *))v2)(&loc32);
        ((int (__stdcall *)(S2 *))v2)(&loc20);
        v3 = fn_004ce370(loc32.f0, loc32.f4, loc20.f0, loc20.f4);
    }
    if (this->f20 != 5) {
        this->f14 = 1;
        return;
    }
    v4 = v1->vf32(&loc24, &loc36);
    ((int (__stdcall *)(int))g_00541c2c)(v3);
    ((int (__stdcall *)(int))g_00541c30)(0);
    this->f2c = 0x1f4;
    v5 = fn_005272b0(0x18);
    loc32.f0 = v5;
    if (!v5) {
        goto L004093f6;
    }
    v6 = fn_005272b0(0x38);
    loc20.f0 = v6;
    v0 = 1;
    loc20.f10 = 1;
    if (!v6) {
        goto L004093dd;
    }
    v7 = loc36.f0;
    v8 = v6->fn_00411710(v1, 0, v4->vf17(v1->f70) - 1, 1, v7);
    goto L004093df;
L004093dd:
    v8 = 0;
L004093df:
    v9 = loc32.f0->fn_0043f260(this, v8, 0);
    goto L004093f8;
L004093f6:
    v9 = 0;
L004093f8:
    this->f10 = v9;
}

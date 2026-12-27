// 0x00422110 OPEN flags=/O2 size=362
// OPEN: DIFFERENT size differs: the object's function "?fn_00422110@S2@@QAEHXZ" is 256 bytes, declared 362; DISTANCE order=55 size=106 slots=1 regs_local=4 regs_eval=6 bytes=200
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int f10; int unk14; int unk18; int f1c; int unk20; int f24; int fn_00422110(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual S4 *vf28(S1 *); int unk4[27]; int f70; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S5 { int f0; int fn_00411710(S3 *, int, int, int, int); int fn_0043f020(void); int fn_0043f260(S2 *, int, S5 *); };
struct S6 { int fn_0051ace0(int, int); };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00543b98;
extern S6 *g_005d313c;
S5 *fn_005272b0(int);

int S2::fn_00422110(void)
{
    int v0;
    S3 *v1;
    S1 *v2;
    S3 *v3;
    S4 *v4;
    int v5;
    S5 *v7;
    S5 *v10;
    S5 *v11;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;

    v0 = 0;
    v1 = this->f8;
    v2 = (S1 *)((int)this + 0x20);
    v3 = this->f8;
    v4 = v1->vf28(v2);
    v5 = v3->f70;
    ((int (__stdcall *)(int))g_00541c2c)(v5);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v7 = 0;
    if (!this->f24) {
        goto L004221ab;
    }
    v7 = fn_005272b0(0x14);
    if (!v7) {
        goto L0042219d;
    }
    v7->fn_0043f020();
    v7->f0 = (int)&g_00543b98;
    goto L0042219f;
L0042219d:
    v7 = 0;
L0042219f:
L004221ab:
    v10 = fn_005272b0(0x18);
    if (!v10) {
        goto L0042221f;
    }
    v11 = fn_005272b0(0x38);
    v0 = 1;
    if (!v11) {
        goto L00422203;
    }
    v13 = v2->f0;
    v14 = v11->fn_00411710(v1, 0, v4->vf17(v5) - 1, 0, v13);
    goto L00422205;
L00422203:
    v14 = 0;
L00422205:
    v15 = v10->fn_0043f260(this, v14, v7);
    goto L00422221;
L0042221f:
    v15 = 0;
L00422221:
    this->f10 = v15;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x1a, 1);
    v16 = this->f24;
    if (!v16) {
    } else {
        if (this) {
            v17 = (int)this + 4;
        } else {
            v17 = 0;
        }
        v16 = g_005d313c->fn_0051ace0(v17, 0x2710);
        this->f1c = v16;
    }
    return v16;
}

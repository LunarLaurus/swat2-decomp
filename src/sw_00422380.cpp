// 0x00422380 OPEN flags=/O2 size=287
// OPEN: DIFFERENT size differs: the object's function "?fn_00422380@S1@@QAEHXZ" is 192 bytes, declared 287; DISTANCE order=53 size=95 slots=1 regs_local=8 regs_eval=8 bytes=149
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int fn_00422380(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual S5 *vf28(int); int unk4[27]; int f70; };
struct S3 { int fn_00411710(S2 *, int, int, int, int); int fn_0043f260(S1 *, int, int); };
struct S4 { int fn_0051ace0(int, int); };
struct S5 { S6 *f0; };
struct S6 { int unk0[17]; int f44; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d9c;
extern S4 *g_005d313c;
S3 *fn_005272b0(int);

int S1::fn_00422380(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;
    int v8;
    S3 *v9;
    int v11;
    int v12;
    int v14;
    int v15;

    v0 = 0;
    if (this->f20 == 0) {
        v1 = this->f8;
        v2 = this->f8;
        v3 = v2->f70;
        v4 = ((int (__stdcall *)(int))v1->vf28((int)this + 0x24)->f0->f44)(v3);
        v5 = v4 - 1;
        ((int (__stdcall *)(int))g_00541c2c)(v3);
        ((int (__stdcall *)(int))g_00541c30)(v5);
        v6 = fn_005272b0(0x18);
        v8 = 0;
        if (!v6) {
            v12 = 0;
        } else {
            v9 = fn_005272b0(0x38);
            v0 = 1;
            v8 = 1;
            if (v9) {
                v11 = v9->fn_00411710(v1, v5, 0, 0, this->f24);
            } else {
                v11 = 0;
            }
            v12 = v6->fn_0043f260(this, v11, 0);
        }
        this->f10 = v12;
        ((int (*)(void))g_00541d94)();
        return ((int (__stdcall *)(int, int))g_00541d9c)(0x1a, 0);
    }
    if (!this) {
        v14 = 0;
    } else {
        v14 = (int)this + 4;
    }
    v15 = g_005d313c->fn_0051ace0(v14, 0x2710);
    this->f1c = v15;
    return v15;
}

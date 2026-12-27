// 0x004224a0 OPEN flags=/O2 size=241
// OPEN: DIFFERENT size differs: the object's function "?fn_004224a0@S1@@QAEHH@Z" is 160 bytes, declared 241; DISTANCE order=49 size=81 slots=1 regs_local=17 regs_eval=4 bytes=123
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S2 *f4; int unk8; int fc; int unk10; int unk14; int f18; int unk1c; int f20; int fn_004224a0(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual S4 *vf28(int); int unk4[27]; int f70; };
struct S3 { int fn_00411710(S2 *, int, int, int, int); int fn_0043f260(int, int, int); };
struct S4 { S5 *f0; };
struct S5 { int unk0[17]; int f44; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d9c;
S3 *fn_005272b0(int);

int S1::fn_004224a0(int p1)
{
    S2 *v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    S3 *v5;
    int v7;
    S3 *v8;
    int v10;
    int v11;

    this->f18 = 0;
    v0 = this->f4;
    v1 = 0;
    v2 = this->f4;
    v3 = v2->f70;
    v4 = ((int (__stdcall *)(int))v0->vf28((int)this + 0x20)->f0->f44)(v3);
    ((int (__stdcall *)(int))g_00541c2c)(v3);
    ((int (__stdcall *)(int))g_00541c30)(v4 - 1);
    v5 = fn_005272b0(0x18);
    v7 = 0;
    if (!v5) {
        v11 = 0;
    } else {
        v8 = fn_005272b0(0x38);
        v1 = 1;
        v7 = 1;
        if (v8) {
            v10 = v8->fn_00411710(v0, v4 - 1, 0, 0, this->f20);
        } else {
            v10 = 0;
        }
        v11 = v5->fn_0043f260((int)this - 4, v10, 0);
    }
    this->fc = v11;
    ((int (*)(void))g_00541d94)();
    return ((int (__stdcall *)(int, int))g_00541d9c)(0x1a, 0);
}

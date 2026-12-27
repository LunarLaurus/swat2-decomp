// 0x0048fd10 OPEN flags=/O2 size=500
// OPEN: DIFFERENT size differs: the object's function "?fn_0048fd10@S3@@QAEHXZ" is 352 bytes, declared 500; DISTANCE order=60 size=148 slots=0 regs_local=11 regs_eval=1 bytes=222
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[23]; int f5c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int fn_00442580(void); int fn_00442860(int, int); S4 *fn_0048a640(void); int fn_0048ef80(int); int fn_0048f430(void); int fn_004ce9d0(S2 *, int, int); int fn_00515f60(S2 *, S2 *, S4 *); int fn_00520f80(int); };
struct S3 { int fn_0048fd10(void); };
struct S4 { int fn_0048a6b0(int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541a94;
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541bfc;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d30;
extern int g_00542fc8;
extern int g_0054b700;
extern int g_00585fb0;
extern int g_00585ff8;
extern int g_00586010;
extern int g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

int S3::fn_0048fd10(void)
{
    S2 *v0;
    S2 *v2;
    int v3;
    int v4;
    S2 *v5;
    S2 *v7;
    int v8;
    S2 *v9;
    S4 *v10;
    S2 *v11;
    int v12;
    S5 *v13;

    v0 = fn_005272b0(0x120);
    if (v0) {
        v0->fn_00442580();
        *(int *)v0 = (int)(S1 *)&g_0054b700;
    } else {
        v0 = 0;
    }
    v2 = fn_005272b0(0x3c);
    if (!v2) {
        v3 = 0;
    } else {
        v3 = v2->fn_0048ef80(0x16);
    }
    v4 = g_00541a94;
    ((int (__stdcall *)(int, int))v4)(2, 0x64);
    ((int (__stdcall *)(int, int))v4)(1, 0x32);
    ((int (__stdcall *)(int))g_00541bd8)(v3);
    ((int (__stdcall *)(int))g_00541bdc)(v3);
    ((int (__stdcall *)(S2 *))g_00541d30)(v0);
    ((int (*)(void))g_00541be0)();
    v0->fn_0048f430();
    v5 = fn_005272b0(0x1c);
    if (v5) {
        fn_005277a0(0xa);
        *(int *)v5 = (int)(S1 *)&g_00542fc8;
    } else {
        v5 = 0;
    }
    v7 = fn_005272b0(0x3c);
    if (v7) {
        v8 = v7->fn_004ce9d0(v0, (int)&g_00585fb0, 7);
    } else {
        v8 = 0;
    }
    v5->fn_00520f80(v8);
    v9 = fn_005272b0(8);
    if (v9) {
        v10 = v9->fn_0048a640();
    } else {
        v10 = 0;
    }
    v10->fn_0048a6b0(0x35, (int)&g_00585ff8);
    v10->fn_0048a6b0(0x32, (int)&g_00586010);
    v11 = fn_005272b0(0x28);
    if (v11) {
        v12 = v11->fn_00515f60(v0, v5, v10);
    } else {
        v12 = 0;
    }
    v0->fn_00442860(v12, 0);
    ((int (__stdcall *)(int, int))g_00541bf0)(v13->f1c, v13->f20);
    ((int (__stdcall *)(int))g_00541c2c)(1);
    ((int (__stdcall *)(int))g_00541c30)(0);
    ((int (__stdcall *)(int))g_00541bfc)(3);
    return v0->vf23();
}

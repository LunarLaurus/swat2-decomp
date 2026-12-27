// 0x004401b0 OPEN flags=/O2 size=623
// OPEN: DIFFERENT size differs: the object's function "?fn_004401b0@@YAHPAUS2@@HHPAUS3@@@Z" is 480 bytes, declared 623; DISTANCE order=64 size=143 slots=0 regs_local=41 regs_eval=2 bytes=312
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); int unk4[83]; int f150; int f154; int unk158; int unk15c; int f160; int fn_0043fb00(int); int fn_0043fd60(int); int fn_00442860(int, int); int fn_00525490(void); };
struct S2 { int unk0[116]; int f1d0; int fn_0043fd10(S1 *, S3 *); };
struct S3 { int f0; S1 *fn_0043f7b0(int); int fn_004407f0(S1 *, int, int); S4 *fn_0048a640(void); int fn_00515f60(S1 *, S3 *, S4 *); int fn_00520f80(int); };
struct S4 { int fn_0048a6b0(int, int); };
struct S5 { int fn_00507390(int); };
extern int g_00541b0c;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541c08;
extern int g_00541c30;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00575598;
extern int g_005755b0;
extern int g_005755c8;
extern int g_005755e0;
extern int g_005755f8;
extern int g_00575ad8[];
extern int g_00575b78;
extern int g_00575c68;
extern int g_00575c80;
extern int g_00575c84;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

int fn_004401b0(S2 *p1, int p2, int p3, S3 *p4)
{
    S3 *v0;
    S1 *v1;
    int v2;
    int v3;
    S3 *v4;
    S3 *v6;
    int v7;
    S3 *v8;
    S4 *v9;
    S3 *v10;
    int v11;
    int v12;

    v0 = fn_005272b0(0x1dc);
    if (v0) {
        v1 = v0->fn_0043f7b0((int)&g_00575c80);
    } else {
        v1 = 0;
    }
    v1->vf26();
    ((int (__stdcall *)(int))g_00541bdc)(g_005d2fa0->fn_00507390(p1->fn_0043fd10(v1, p4) + 7));
    v2 = g_00541d9c;
    ((int (__stdcall *)(int, int))v2)(0, p2);
    ((int (__stdcall *)(int, int))v2)(1, 0xff);
    v3 = g_00541b0c;
    ((int (__stdcall *)(int, int))v3)(4, (int)&g_00575c84);
    ((int (__stdcall *)(int, int))v3)(2, (int)&g_00575c68);
    ((int (__stdcall *)(int, int))g_00541c08)(0x29, 0xff);
    ((int (__stdcall *)(int, int))v2)(0x2c, 0);
    ((int (__stdcall *)(S1 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    if (p3 == 5) {
        ((int (__stdcall *)(int, int))v2)(6, 1);
        v1->f154 = 1;
    }
    v4 = fn_005272b0(0x1c);
    p4 = v4;
    if (v4) {
        fn_005277a0(0xa);
        v4->f0 = (int)&g_00542fc8;
    } else {
        v4 = 0;
    }
    v6 = fn_005272b0(0x3c);
    p4 = v6;
    if (v6) {
        v7 = v6->fn_004407f0(v1, (int)&g_00575b78, 0x15);
    } else {
        v7 = 0;
    }
    v4->fn_00520f80(v7);
    v8 = fn_005272b0(8);
    p4 = v8;
    if (v8) {
        v9 = v8->fn_0048a640();
    } else {
        v9 = 0;
    }
    v9->fn_0048a6b0(0x29, (int)&g_00575598);
    v9->fn_0048a6b0(0x35, (int)&g_005755b0);
    v9->fn_0048a6b0(0x11, (int)&g_005755c8);
    v9->fn_0048a6b0(0x2e, (int)&g_005755e0);
    v9->fn_0048a6b0(0x32, (int)&g_005755f8);
    v10 = fn_005272b0(0x28);
    p4 = v10;
    if (v10) {
        v11 = v10->fn_00515f60(v1, v4, v9);
    } else {
        v11 = 0;
    }
    v1->fn_00442860(v11, 0);
    v1->fn_0043fb00(p3);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v1->f160 = g_00575ad8[p3];
    v1->fn_0043fd60(p1->f1d0);
    v1->fn_00525490();
    v1->f150 = v12;
    return v12;
}

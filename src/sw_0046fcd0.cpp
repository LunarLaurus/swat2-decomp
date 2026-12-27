// 0x0046fcd0 OPEN flags=/O2 size=793
// OPEN: DIFFERENT size differs: the object's function "?fn_0046fcd0@@YAXPAUS1@@@Z" is 656 bytes, declared 793; DISTANCE order=85 size=137 slots=0 regs_local=12 regs_eval=7 bytes=377
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; S2 *fn_0046f7f0(int); int fn_00476070(S2 *, int, int); S3 *fn_0048a640(void); int fn_004ce9d0(S2 *, int, int); int fn_00515f60(S2 *, S1 *, S3 *); int fn_00520f80(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[69]; int f118; int unk11c[25]; int f180; int fn_00442860(int, int); };
struct S3 { int fn_0048a6b0(int, int); };
struct S4 { int f0; S1 *f4; int f8; int unkc; int f10; };
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541d2c;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00572a70;
extern int g_00572a88;
extern int g_00572aa0;
extern int g_00572b60;
extern int g_00573ae8;
extern int g_00573be8;
extern int g_00573d80;
extern int g_00574048;
extern int g_00574768;
extern int g_00574928;
extern int g_00574940;
extern int g_00574970;
extern int g_00574cb0;
extern int g_00574ee8;
extern int g_00574fa0;
extern int g_005752f0;
extern int g_00575730;
extern int g_00575a50;
extern int g_00586258;
extern int g_005bf678;
extern int g_005bf690;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_005277d6(int);
int fn_005277dc(void);

void fn_0046fcd0(S1 *p1)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    S1 *v4;
    int v5;
    S1 *v6;
    int v7;
    S1 *v8;
    S3 *v9;
    S1 *v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S4 loc20;

    fn_00527776();
    loc20.f10 = 0;
    fn_005277dc();
    fn_005277d6(((int (__stdcall *)(int, int))g_00541d2c)(0x38, 0));
    v0 = fn_005272b0(0x188);
    loc20.f4 = v0;
    if (v0) {
        v1 = v0->fn_0046f7f0(loc20.f0);
    } else {
        v1 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v1->vf26();
    v1->f180 = 0;
    ((int (__stdcall *)(S1 *))g_00541bdc)(p1);
    ((int (__stdcall *)(S2 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    v2 = fn_005272b0(0x1c);
    loc20.f4 = v2;
    if (v2) {
        fn_005277a0(0xa);
        v2->f0 = (int)&g_00542fc8;
    } else {
        v2 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v4 = fn_005272b0(0x3c);
    loc20.f4 = v4;
    if (v4) {
        v5 = v4->fn_004ce9d0(v1, (int)&g_005bf678, 0x15);
    } else {
        v5 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v2->fn_00520f80(v5);
    v6 = fn_005272b0(0x20);
    loc20.f4 = v6;
    if (v6) {
        v7 = v6->fn_00476070(v1, 0, 0x10);
    } else {
        v7 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v2->fn_00520f80(v7);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x1d, 5);
    v8 = fn_005272b0(8);
    p1 = v8;
    if (v8) {
        v9 = v8->fn_0048a640();
    } else {
        v9 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v9->fn_0048a6b0(0x34, (int)&g_00575a50);
    v9->fn_0048a6b0(0xb, (int)&g_00574940);
    v9->fn_0048a6b0(0x11, (int)&g_00586258);
    v9->fn_0048a6b0(0x35, (int)&g_00573d80);
    v9->fn_0048a6b0(0x36, (int)&g_00574ee8);
    v9->fn_0048a6b0(0xa, (int)&g_00574768);
    v9->fn_0048a6b0(0x1f, (int)&g_00574048);
    v9->fn_0048a6b0(4, (int)&g_00572b60);
    v9->fn_0048a6b0(7, (int)&g_00574cb0);
    v9->fn_0048a6b0(0x45, (int)&g_005752f0);
    v9->fn_0048a6b0(6, (int)&g_00573ae8);
    v9->fn_0048a6b0(0xc, (int)&g_00574970);
    v9->fn_0048a6b0(0x3e, (int)&g_00572aa0);
    v9->fn_0048a6b0(1, (int)&g_00572a70);
    v9->fn_0048a6b0(0x32, (int)&g_005bf690);
    v9->fn_0048a6b0(0x5e, (int)&g_00575730);
    v9->fn_0048a6b0(0x33, (int)&g_00573be8);
    v9->fn_0048a6b0(0x4c, (int)&g_00574fa0);
    v9->fn_0048a6b0(0x54, (int)&g_00572a88);
    v9->fn_0048a6b0(0x52, (int)&g_00574928);
    v10 = fn_005272b0(0x28);
    p1 = v10;
    if (v10) {
        v11 = v10->fn_00515f60(v1, v2, v9);
    } else {
        v11 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v1->fn_00442860(v11, 1);
    v1->vf33(v12);
    ((int (__stdcall *)(int, int))g_00541bf0)(v14, v13);
    if (v15) {
        v1->f118 = 0;
    } else {
        v1->vf23();
    }
    fn_005275de();
}

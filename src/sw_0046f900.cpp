// 0x0046f900 OPEN flags=/O2 size=975
// OPEN: DIFFERENT size differs: the object's function "?fn_0046f900@@YAPAUS1@@PAUS2@@@Z" is 800 bytes, declared 975; DISTANCE order=91 size=175 slots=0 regs_local=15 regs_eval=7 bytes=460
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[69]; int f118; int unk11c[25]; S2 *f180; int fn_00442860(int, int); };
struct S2 { int f0; int fn_00433bc0(S1 *, int, int); S1 *fn_0046f7f0(int); S3 *fn_0048a640(void); int fn_004ce9d0(S1 *, int, int); int fn_00515f60(S1 *, S2 *, S3 *); int fn_00520f80(int); int fn_00521840(int); };
struct S3 { int fn_0048a6b0(int, int); };
struct S4 { int fn_00507310(S2 *); };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541c08;
extern int g_00541d30;
extern int g_00541d98;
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
extern int g_00574958;
extern int g_00574970;
extern int g_00574b50;
extern int g_00574c18;
extern int g_00574cb0;
extern int g_00574ee8;
extern int g_00574fa0;
extern int g_00574ff0;
extern int g_005752f0;
extern int g_00575730;
extern int g_00575a50;
extern int g_0057bc8c;
extern int g_00586258;
extern int g_005bf660;
extern int g_005bf690;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

S1 *fn_0046f900(S2 *p1)
{
    S2 *v0;
    S1 *v1;
    S2 *v2;
    int v3;
    int v4;
    S2 *v5;
    S2 *v7;
    int v8;
    S2 *v9;
    int v10;
    S2 *v11;
    S3 *v12;
    S2 *v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;

    v0 = fn_005272b0(0x188);
    if (v0) {
        v1 = v0->fn_0046f7f0((int)&g_0057bc8c);
    } else {
        v1 = 0;
    }
    v1->vf26();
    v1->f180 = p1;
    v2 = fn_005272b0(0x60);
    p1 = v2;
    if (!v2) {
        v3 = 0;
    } else {
        v3 = v2->fn_00521840(0);
    }
    g_005d2fa0->fn_00507310(v1->f180);
    ((int (__stdcall *)(int))g_00541bd8)(v3);
    v4 = g_00541d9c;
    ((int (__stdcall *)(int, int))v4)(0x12, ((int (__stdcall *)(int, int))g_00541d98)(0x12, 0));
    ((int (__stdcall *)(int, int))v4)(0x13, ((int (__stdcall *)(int, int))g_00541d98)(0x13, 0));
    ((int (__stdcall *)(int, int))v4)(1, ((int (__stdcall *)(int, int))g_00541d98)(1, 0));
    ((int (__stdcall *)(int, int))v4)(0, 3);
    ((int (__stdcall *)(int, int))v4)(0x1b, 0);
    ((int (__stdcall *)(int, int))g_00541c08)(0x29, 0xc0);
    ((int (__stdcall *)(int))g_00541bdc)(v3);
    ((int (__stdcall *)(S1 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    v5 = fn_005272b0(0x1c);
    p1 = v5;
    if (v5) {
        fn_005277a0(0xa);
        v5->f0 = (int)&g_00542fc8;
    } else {
        v5 = 0;
    }
    v7 = fn_005272b0(0x3c);
    p1 = v7;
    if (v7) {
        v8 = v7->fn_004ce9d0(v1, (int)&g_005bf660, 0x15);
    } else {
        v8 = 0;
    }
    v5->fn_00520f80(v8);
    v9 = fn_005272b0(0x1c);
    p1 = v9;
    if (v9) {
        v10 = v9->fn_00433bc0(v1, (int)&g_00572a70, 0x12);
    } else {
        v10 = 0;
    }
    v5->fn_00520f80(v10);
    v11 = fn_005272b0(8);
    p1 = v11;
    if (v11) {
        v12 = v11->fn_0048a640();
    } else {
        v12 = 0;
    }
    v12->fn_0048a6b0(0x34, (int)&g_00575a50);
    v12->fn_0048a6b0(0xb, (int)&g_00574940);
    v12->fn_0048a6b0(0x5d, (int)&g_00574958);
    v12->fn_0048a6b0(0x11, (int)&g_00586258);
    v12->fn_0048a6b0(0x35, (int)&g_00573d80);
    v12->fn_0048a6b0(0x36, (int)&g_00574ee8);
    v12->fn_0048a6b0(0xa, (int)&g_00574768);
    v12->fn_0048a6b0(0x1f, (int)&g_00574048);
    v12->fn_0048a6b0(4, (int)&g_00572b60);
    v12->fn_0048a6b0(7, (int)&g_00574cb0);
    v12->fn_0048a6b0(0x45, (int)&g_005752f0);
    v12->fn_0048a6b0(6, (int)&g_00573ae8);
    v12->fn_0048a6b0(0xc, (int)&g_00574970);
    v12->fn_0048a6b0(0x3e, (int)&g_00572aa0);
    v12->fn_0048a6b0(1, (int)&g_00572a70);
    v12->fn_0048a6b0(0x32, (int)&g_005bf690);
    v12->fn_0048a6b0(0xe, (int)&g_00574c18);
    v12->fn_0048a6b0(0x5e, (int)&g_00575730);
    v12->fn_0048a6b0(0x33, (int)&g_00573be8);
    v12->fn_0048a6b0(0x4c, (int)&g_00574fa0);
    v12->fn_0048a6b0(0x54, (int)&g_00572a88);
    v12->fn_0048a6b0(0x1c, (int)&g_00574b50);
    v12->fn_0048a6b0(0x52, (int)&g_00574928);
    v12->fn_0048a6b0(0x56, (int)&g_00574ff0);
    v13 = fn_005272b0(0x28);
    p1 = v13;
    if (v13) {
        v14 = v13->fn_00515f60(v1, v5, v12);
    } else {
        v14 = 0;
    }
    v1->fn_00442860(v14, 1);
    v1->vf33(v15);
    ((int (__stdcall *)(int, int))g_00541bf0)(v17, v16);
    if (v18) {
        v1->f118 = 0;
    } else {
        v1->vf23();
    }
    return v1;
}

// 0x004727a0 OPEN flags=/O2 size=558
// OPEN: DIFFERENT size differs: the object's function "?fn_004727a0@@YAPAUS3@@HH@Z" is 432 bytes, declared 558; DISTANCE order=45 size=126 slots=0 regs_local=11 regs_eval=15 bytes=300
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; S4 *f4; int f8; int unkc; int f10; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[34]; int f8c; int fn_00442860(int, int); };
struct S4 { int f0; S3 *fn_004722f0(void); S5 *fn_0048a640(void); int fn_004ce9d0(S3 *, int, int); int fn_00515f60(S3 *, S4 *, S5 *); int fn_00520f80(int); int fn_00522100(void); };
struct S5 { int fn_0048a6b0(int, int); };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541bf0;
extern int g_00541c08;
extern int g_00541c44;
extern int g_00541cd4;
extern int g_00541d2c;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00573db0;
extern int g_00573dc8;
extern int g_00573e40;
extern int g_005d2fa0;
S4 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

S3 *fn_004727a0(int p1, int p2)
{
    S4 *v0;
    S3 *v1;
    S4 *v2;
    int v3;
    int v4;
    int v5;
    S4 *v6;
    S5 *v7;
    S4 *v8;
    S4 *v10;
    int v11;
    S4 *v12;
    int v13;
    int v14;
    int v15;
    S1 loc24;
    S2 loc20;

    v0 = fn_005272b0(0x124);
    loc20.f4 = v0;
    if (v0) {
        v1 = v0->fn_004722f0();
    } else {
        v1 = 0;
    }
    loc20.f10 = -1;
    v2 = fn_005272b0(0x3c);
    loc20.f4 = v2;
    if (v2) {
        v3 = v2->fn_00522100();
    } else {
        v3 = 0;
    }
    loc20.f10 = -1;
    ((int (__stdcall *)(int))g_00541bd8)(v3);
    ((int (__stdcall *)(S1 *, S2 *))g_00541c44)(&loc24, &loc20);
    v5 = g_00541d9c;
    ((int (__stdcall *)(int, int))v5)(0, v4);
    ((int (__stdcall *)(int, int))v5)(1, 0x32);
    ((int (__stdcall *)(int, int))g_00541cd4)(2, loc24.f0);
    ((int (__stdcall *)(int, int))g_00541c08)(3, loc20.f0);
    ((int (__stdcall *)(int))g_00541bdc)(v3);
    v1->f8c = p1;
    ((int (__stdcall *)(S3 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    v6 = fn_005272b0(8);
    v4 = (int)v6;
    if (v6) {
        v7 = v6->fn_0048a640();
    } else {
        v7 = 0;
    }
    loc20.f10 = -1;
    v7->fn_0048a6b0(0x35, (int)&g_00573db0);
    v7->fn_0048a6b0(0x32, (int)&g_00573dc8);
    v8 = fn_005272b0(0x1c);
    v4 = (int)v8;
    if (v8) {
        fn_005277a0(0xa);
        v8->f0 = (int)&g_00542fc8;
    } else {
        v8 = 0;
    }
    loc20.f10 = -1;
    v10 = fn_005272b0(0x3c);
    v4 = (int)v10;
    if (v10) {
        v11 = v10->fn_004ce9d0(v1, (int)&g_00573e40, 0x15);
    } else {
        v11 = 0;
    }
    loc20.f10 = -1;
    v8->fn_00520f80(v11);
    v12 = fn_005272b0(0x28);
    v4 = (int)v12;
    if (v12) {
        v13 = v12->fn_00515f60(v1, v8, v7);
    } else {
        v13 = 0;
    }
    loc20.f10 = -1;
    v1->fn_00442860(v13, 0);
    ((int (__stdcall *)(int))g_00541bec)(((int (__stdcall *)(int, int))g_00541d2c)(3, 0));
    ((int (__stdcall *)(int, int))g_00541bf0)(v15, v14);
    v1->vf12(v15, v14);
    v1->vf23();
    return v1;
}

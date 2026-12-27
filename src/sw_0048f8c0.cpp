// 0x0048f8c0 OPEN flags=/O2 size=602
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f8c0@@YAHPAUS3@@HHHPAUS1@@1@Z" is 416 bytes, declared 602; DISTANCE order=78 size=186 slots=0 regs_local=31 regs_eval=7 bytes=270
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; S4 *fn_0048a640(void); int fn_0048ef80(S1 *); S2 *fn_0048f170(void); int fn_004ce9d0(S2 *, int, int); int fn_00515f60(S2 *, S1 *, S4 *); int fn_00520f80(int); int fn_00521840(S1 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int fn_00442860(int, int); int fn_0048f280(int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S4 { int fn_0048a6b0(int, int); };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00575658;
extern int g_00586028;
extern int g_005d0b30;
extern int g_005d2fa0;
S1 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

int fn_0048f8c0(S3 *p1, int p2, int p3, int p4, S1 *p5, S1 *p6)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    S1 *v3;
    int v4;
    int v5;
    S1 *v6;
    S1 *v7;
    int v8;
    S1 *v9;
    S1 *v11;
    S4 *v12;
    S1 *v13;
    int v14;
    S1 *v15;
    int v16;

    v0 = fn_005272b0(0x150);
    if (v0) {
        v1 = v0->fn_0048f170();
    } else {
        v1 = 0;
    }
    if ((int)p6 == 0xe) {
        v2 = fn_005272b0(0x60);
        v3 = p6;
        p6 = v2;
        if (!v2) {
            v4 = 0;
        } else {
            v4 = v2->fn_00521840(v3);
        }
        ((int (__stdcall *)(int))g_00541bd8)(v4);
        ((int (__stdcall *)(int))g_00541bdc)(v4);
        v5 = g_00541d9c;
        ((int (__stdcall *)(int, int))v5)(0, 0xe);
        ((int (__stdcall *)(int, int))v5)(6, 1);
        ((int (__stdcall *)(int, int))v5)(0x19, 0);
    } else {
        v6 = fn_005272b0(0x3c);
        v7 = p6;
        p6 = v6;
        if (!v6) {
            v8 = 0;
        } else {
            v8 = v6->fn_0048ef80(v7);
        }
        ((int (__stdcall *)(int))g_00541bd8)(v8);
        ((int (__stdcall *)(int))g_00541bdc)(v8);
        ((int (__stdcall *)(int, S1 *))g_00541d9c)(0, v7);
    }
    ((int (__stdcall *)(S2 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    v1->fn_0048f280(p2, p3);
    v9 = fn_005272b0(0x1c);
    p6 = v9;
    if (v9) {
        fn_005277a0(0xa);
        v9->f0 = (int)&g_00542fc8;
    } else {
        v9 = 0;
    }
    v11 = fn_005272b0(8);
    p6 = v11;
    if (v11) {
        v12 = v11->fn_0048a640();
    } else {
        v12 = 0;
    }
    if ((char)(int)p5 == 0) {
        v13 = fn_005272b0(0x3c);
        p5 = v13;
        if (v13) {
            v14 = v13->fn_004ce9d0(v1, (int)&g_005d0b30, 7);
        } else {
            v14 = 0;
        }
        v9->fn_00520f80(v14);
        v12->fn_0048a6b0(0x35, (int)&g_00586028);
        v12->fn_0048a6b0(0x32, (int)&g_00575658);
    }
    v15 = fn_005272b0(0x28);
    p5 = v15;
    if (v15) {
        v16 = v15->fn_00515f60(v1, v9, v12);
    } else {
        v16 = 0;
    }
    v1->fn_00442860(v16, 0);
    ((int (__stdcall *)(int, int))g_00541bf0)(p1->f1c, p1->f20);
    ((int (__stdcall *)(int))g_00541c2c)(p4);
    ((int (__stdcall *)(int))g_00541c30)(0);
    return v1->vf23();
}

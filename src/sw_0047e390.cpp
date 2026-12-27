// 0x0047e390 OPEN flags=/O2 size=517
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e390@@YAXXZ" is 384 bytes, declared 517; DISTANCE order=69 size=133 slots=0 regs_local=19 regs_eval=12 bytes=267
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; S5 *f4; S5 *f8; S5 *fc; int f10; int unk14; S5 *f18; };
struct S3 { int unk0[87]; int f15c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int fn_00442860(int, int); };
struct S5 { int f0; S4 *fn_00442580(void); S5 *fn_0048a640(void); int fn_0048a6b0(int, int); int fn_00515f60(S4 *, S5 *, S5 *); int fn_00522100(void); };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541bf0;
extern int g_00541bfc;
extern int g_00541c08;
extern int g_00541c38;
extern int g_00541c44;
extern int g_00541cd4;
extern int g_00541cfc;
extern int g_00541d2c;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00583fd8;
extern int g_005d2fa0;
S5 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

void fn_0047e390(void)
{
    S5 *v0;
    int v1;
    int v3;
    int v4;
    int v5;
    S5 *v6;
    S4 *v7;
    S5 *v8;
    S5 *v9;
    S5 *v10;
    S5 *v11;
    int v13;
    S1 loc32;
    S2 loc28;

    loc28.f4 = 0;
    v0 = fn_005272b0(0x3c);
    loc28.f4 = v0;
    loc28.f18 = 0;
    if (!v0) {
        v1 = 0;
L0047e3d5:
        loc28.f18 = (S5 *)-1;
        ((int (__stdcall *)(int))g_00541bd8)(v1);
        ((int (__stdcall *)(S1 *, S2 *))g_00541c44)(&loc32, &loc28);
        ((int (__stdcall *)(int, int))g_00541cd4)(2, loc32.f0);
        ((int (__stdcall *)(int, int))g_00541c08)(3, loc28.f0);
        ((S3 * (*)(void))g_00541cfc)();
        v5 = g_00541d9c;
        ((int (__stdcall *)(int, int))v5)(4, ((int (__stdcall *)(int, int))g_00541c38)(v4, v3));
        ((int (__stdcall *)(int, int))v5)(1, 0x64);
        v6 = fn_005272b0(0x11c);
        loc28.f4 = v6;
        if (!v6) {
            v7 = 0;
L0047e47d:
            loc28.f18 = (S5 *)-1;
            ((int (__stdcall *)(int))g_00541bdc)(v1);
            ((int (__stdcall *)(S4 *))g_00541d30)(v7);
            ((int (*)(void))g_00541be0)();
            v8 = fn_005272b0(8);
            loc28.f4 = v8;
            if (!v8) {
                v9 = 0;
            } else {
                v9 = v8->fn_0048a640();
            }
            loc28.f18 = (S5 *)-1;
            v9->fn_0048a6b0(0x35, (int)&g_00583fd8);
            v10 = fn_005272b0(0x28);
            loc28.f8 = v10;
            if (!v10) {
                goto L0047e532;
            }
            v11 = fn_005272b0(0x1c);
            loc28.fc = v11;
            loc28.f4 = (S5 *)1;
            if (!v11) {
                v11 = 0;
L0047e51e:
                v13 = v10->fn_00515f60(v7, v11, v9);
                goto L0047e534;
            }
            fn_005277a0(0xa);
            v11->f0 = (int)&g_00542fc8;
            goto L0047e51e;
        }
        v7 = v6->fn_00442580();
        goto L0047e47d;
    }
    v1 = v0->fn_00522100();
    goto L0047e3d5;
L0047e532:
    v13 = 0;
L0047e534:
    v7->fn_00442860(v13, 0);
    ((int (__stdcall *)(int))g_00541bec)(((int (__stdcall *)(int, int))g_00541d2c)(3, 0));
    ((int (__stdcall *)(int, int))g_00541bf0)(v4, v3);
    v7->vf23();
    ((int (__stdcall *)(int))g_00541bfc)(3);
}

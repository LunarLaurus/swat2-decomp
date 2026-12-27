// 0x0047a1e0 OPEN flags=/O2 size=1037
// OPEN: DIFFERENT size differs: the object's function "?fn_0047a1e0@@YADXZ" is 832 bytes, declared 1037; DISTANCE order=109 size=205 slots=0 regs_local=7 regs_eval=5 bytes=539
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[86]; int f158; };
struct S2 { int f0; S4 *fn_004797e0(int); int fn_0047a830(S4 *, int, int); S7 *fn_0048a640(void); int fn_004ce9d0(S4 *, int, int); int fn_00515f60(S4 *, S2 *, S7 *); int fn_00520f80(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual int vf28(void); int unk4[81]; int f148; int unk14c[20]; int f19c; int fn_00442860(int, int); int fn_00479e20(int); int fn_00479e50(int); int fn_00479e80(int, int); int fn_00479f60(int); int fn_00525490(void); };
struct S5 { int unk0[273]; S4 *f444; };
struct S6 { int unk0[114]; int f1c8; int fn_00507390(int); int fn_00509260(void); int fn_00509270(int); };
struct S7 { int fn_0048a6b0(int, int); };
struct S8 { int fn_00512a40(int, int, int, int, int, int); int fn_00512ae0(int, int, int, int, int, int, int); };
extern int g_00541bd0;
extern int g_00541be0;
extern int g_00541bfc;
extern int g_00541c08;
extern int g_00541c20;
extern int g_00541cd8;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00574270;
extern int g_00574288;
extern int g_005742a0;
extern int g_005742b8;
extern int g_005742d0;
extern int g_005742e8;
extern int g_00574300;
extern int g_00574318;
extern int g_00574330;
extern int g_00575c80;
extern int g_0057f670;
extern int g_0057f688;
extern S6 *g_005d2fa0;
extern S8 *g_005d2fe0;
S2 *fn_005272b0(int);
int __stdcall fn_00527638(S4 *);
int __stdcall fn_005277a0(int);

char fn_0047a1e0(void)
{
    S6 *v1;
    int v2;
    int v5;
    S3 *v6;
    S2 *v7;
    S4 *v8;
    int v9;
    int v10;
    S6 *v11;
    int v12;
    int v13;
    int v14;
    S2 *v16;
    int v17;
    int v19;
    S2 *v20;
    int v21;
    S2 *v22;
    S7 *v23;
    S2 *v24;
    int v25;
    int v26;
    int v27;

    v2 = g_005d2fa0->fn_00507390(1);
    v1 = g_005d2fa0;
    if (v1->f1c8) {
        if ((unsigned int)v1->fn_00509260() <= 1000) {
            goto L0047a280;
        }
    }
    if (((char (__stdcall *)(int, int))g_00541d98)(1, 0)) {
        ((S1 * (*)(void))g_00541cfc)();
        v7 = ((S2 * (*)(void))g_00541d10)();
        if ((int)v7 > 0) {
            v5 = 0;
            do {
                v6 = ((S3 * (__stdcall *)(int))g_00541d14)(v5);
                if (v6->vf5() != 4) {
                    goto L0047a277;
                }
                if (v6->f24 == 2) {
                    goto L0047a2ae;
                }
L0047a277:
                v5 += 1;
            } while (v5 < (int)v7);
        }
    }
L0047a280:
    g_005d2fe0->fn_00512a40(v2, 0x2afd, 1, 0, 1, 0);
    return 0;
L0047a2ae:
    v7 = fn_005272b0(0x1a4);
    if (v7) {
        v8 = v7->fn_004797e0((int)&g_00575c80);
    } else {
        v8 = 0;
    }
    v8->vf26();
    v8->fn_00479f60(v2);
    v9 = g_00541d9c;
    ((int (__stdcall *)(int, int))v9)(0, 8);
    v10 = g_00541c08;
    ((int (__stdcall *)(int, int))v10)(5, 0x3e8);
    ((int (__stdcall *)(int, int))v10)(0x29, 0x8000);
    ((int (__stdcall *)(int, int))v9)(0x52, 0);
    v11 = g_005d2fa0;
    if (v11->f1c8) {
        v11->fn_00509270(0x3e8);
    }
    v12 = g_00541d30;
    ((int (__stdcall *)(S4 *))v12)(v8);
    v13 = g_00541be0;
    ((int (*)(void))v13)();
    ((int (__stdcall *)(int))v12)(v8->f19c);
    ((int (*)(void))v13)();
    if (!(char)v14) {
        goto L0047a37e;
    }
    fn_00527638(v8);
L0047a37e:
    ((int (__stdcall *)(int))g_00541bfc)(1);
    ((int (__stdcall *)(int))g_00541bd0)(0xaa);
    v7 = fn_005272b0(0x1c);
    if (v7) {
        fn_005277a0(0xa);
        v7->f0 = (int)&g_00542fc8;
        v16 = v7;
    } else {
        v16 = 0;
    }
    v17 = -1;
    v7 = fn_005272b0(0x3c);
    if (v7) {
        v19 = v7->fn_004ce9d0(v8, (int)&g_0057f670, 0x15);
    } else {
        v19 = 0;
    }
    v17 = -1;
    v16->fn_00520f80(v19);
    if (!(char)v14) {
        goto L0047a444;
    }
    v20 = fn_005272b0(0x20);
    v14 = (int)v20;
    if (!v20) {
        goto L0047a436;
    }
    v21 = v20->fn_0047a830(v8, 0, 0x11);
    goto L0047a438;
L0047a436:
    v21 = 0;
L0047a438:
    v17 = -1;
    v16->fn_00520f80(v21);
L0047a444:
    v22 = fn_005272b0(8);
    v14 = (int)v22;
    if (v22) {
        v23 = v22->fn_0048a640();
    } else {
        v23 = 0;
    }
    v23->fn_0048a6b0(0x35, (int)&g_005742b8);
    v23->fn_0048a6b0(0x30, (int)&g_00574318);
    v23->fn_0048a6b0(0xb, (int)&g_005742e8);
    v23->fn_0048a6b0(0x29, (int)&g_00574270);
    v23->fn_0048a6b0(0x46, (int)&g_00574300);
    v23->fn_0048a6b0(0x2b, (int)&g_00574288);
    v23->fn_0048a6b0(0x2c, (int)&g_005742d0);
    v23->fn_0048a6b0(0x2d, (int)&g_005742a0);
    v23->fn_0048a6b0(0x32, (int)&g_0057f688);
    v23->fn_0048a6b0(0x5e, (int)&g_00574330);
    v24 = fn_005272b0(0x28);
    v14 = (int)v24;
    if (v24) {
        v25 = v24->fn_00515f60(v8, v16, v23);
    } else {
        v25 = 0;
    }
    v8->fn_00442860(v25, 1);
    ((int (__stdcall *)(int))g_00541c20)(0);
    v8->vf28();
    v8->fn_00479e20(0);
    v8->fn_00479e50(0);
    v8->fn_00479e80(v6->f1c, v6->f20);
    v8->f148 = v6->f28;
    v8->fn_00525490();
    v26 = g_00541cd8;
    ((int (__stdcall *)(int))v26)(1);
    ((int (__stdcall *)(int))v26)(1);
    ((S5 * (*)(void))g_00541cfc)()->f444 = v8;
    if (g_005d2fa0->f1c8) {
        g_005d2fe0->fn_00512ae0(v2, 0x2aff, 1, 0, 1, 0, (unsigned int)v27 >> 6);
    }
    return 1;
}

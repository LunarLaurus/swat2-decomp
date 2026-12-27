// 0x00483b20 OPEN flags=/O2 size=2016
// OPEN: DIFFERENT size differs: the object's function "?fn_00483b20@S2@@QAEXXZ" is 1296 bytes, declared 2016; DISTANCE order=277 size=720 slots=2 regs_local=0 regs_eval=1 bytes=756
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_004e4d50(void); };
struct S2 { void fn_00483b20(void); };
struct S3 { S4 *fn_00477dc0(void); S4 *fn_0047b020(void); S4 *fn_0047bd60(void); S4 *fn_004b7410(void); S4 *fn_004b7f80(void); S4 *fn_004b8c60(void); S4 *fn_004b9450(void); S4 *fn_004ba010(void); S4 *fn_004bae10(void); S4 *fn_004bbbb0(void); S4 *fn_004bc680(void); S4 *fn_004bd0a0(void); S4 *fn_004bdd90(void); S4 *fn_004be750(void); S4 *fn_004bf8d0(void); S4 *fn_004c0cc0(void); S4 *fn_004c1510(void); S4 *fn_004c2290(void); S4 *fn_004c32d0(void); S4 *fn_004c3b50(void); S4 *fn_004c40a0(void); S4 *fn_004c4b00(void); S4 *fn_004c61d0(void); S4 *fn_004c6e50(void); S4 *fn_004c7c60(void); S4 *fn_004c8af0(void); S4 *fn_004c9690(void); S4 *fn_004c9fb0(void); S4 *fn_004ffc30(void); S4 *fn_0051bc90(void); S4 *fn_005262c0(void); };
struct S4 { int unk0[196]; int f310; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, S4 *, int); int unk4[280]; int f464; int f468; };
extern int g_00541ac8;
extern int g_00541b4c;
extern int g_00541cfc;
extern int g_005d25b0;
extern int g_005d25b4;
extern int g_005d25c0;
extern S5 *g_005d2fa0;
int fn_004797d0(void);
S3 *fn_005272b0(int);
int fn_005277dc(void);

void S2::fn_00483b20(void)
{
    int v0;
    S3 *v1;
    S3 *v5;
    S3 *v6;
    S3 *v8;
    S3 *v13;
    S3 *v19;
    S3 *v20;
    S3 *v24;
    S3 *v27;
    S3 *v28;
    S4 *v33;
    S4 *v34;
    int v36;
    S5 *v38;
    int v39;
    S5 *v40;

    v0 = g_005d25b0;
    if ((unsigned int)v0 > 29) {
        fn_005277dc();
        v24 = fn_005272b0(0x404);
        if (!v24) {
            goto L004841ee;
        }
        v33 = v24->fn_004c9690();
        goto L004841f0;
    }
    switch (v0) {
    case 0:
        goto L00483b4d;
    case 1:
        v24 = fn_005272b0(0x40c);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_005262c0();
        v24 = v24;
        goto L00484204;
    case 2:
        v28 = fn_005272b0(0x3fc);
        if (!v28) {
            v24 = v28;
            goto L004841b0;
        }
        v34 = v28->fn_004b8c60();
        v24 = v28;
        goto L00484204;
    case 3:
        v27 = fn_005272b0(0x40c);
        if (!v27) {
            v24 = v27;
            goto L004841b0;
        }
        v34 = v27->fn_004bbbb0();
        v24 = v27;
        goto L00484204;
    case 4:
        v24 = fn_005272b0(0x40c);
        if (!v24) {
            v24 = v24;
            goto L004841b0;
        }
        v34 = v24->fn_004b7f80();
        goto L00484204;
    case 5:
        v24 = fn_005272b0(0x414);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004bdd90();
        v24 = v24;
        goto L00484204;
    case 6:
        v24 = fn_005272b0(0x408);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004b9450();
        v24 = v24;
        goto L00484204;
    case 7:
        v24 = fn_005272b0(0x408);
        if (!v24) {
            v24 = v24;
            goto L004841b0;
        }
        v34 = v24->fn_004c32d0();
        goto L00484204;
    case 8:
        v24 = fn_005272b0(0x414);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004c7c60();
        goto L00484204;
    case 9:
        v24 = fn_005272b0(0x410);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004ffc30();
        v24 = v24;
        goto L00484204;
    case 0xa:
        v20 = fn_005272b0(0x400);
        if (!v20) {
            v24 = v20;
            goto L004841b0;
        }
        v34 = v20->fn_004c0cc0();
        v24 = v20;
        goto L00484204;
    case 0xb:
        v19 = fn_005272b0(0x414);
        if (!v19) {
            v24 = v19;
            goto L004841b0;
        }
        v34 = v19->fn_0047bd60();
        v24 = v19;
        goto L00484204;
    case 0xc:
        v24 = fn_005272b0(0x450);
        if (!v24) {
            v24 = v24;
            goto L004841b0;
        }
        v34 = v24->fn_004c2290();
        goto L00484204;
    case 0xd:
        v24 = fn_005272b0(0x448);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_00477dc0();
        v24 = v24;
        goto L00484204;
    case 0xe:
        v24 = fn_005272b0(0x438);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004bf8d0();
        goto L00484204;
    case 0xf:
        v24 = fn_005272b0(0x428);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004ba010();
        goto L00484204;
    case 0x10:
        v24 = fn_005272b0(0x408);
        if (!v24) {
            v24 = v24;
            goto L004841b0;
        }
        v34 = v24->fn_0051bc90();
        goto L00484204;
    case 0x11:
        v13 = fn_005272b0(0x404);
        if (!v13) {
            v24 = v13;
            goto L004841b0;
        }
        v34 = v13->fn_004b7410();
        v24 = v13;
        goto L00484204;
    case 0x12:
        v24 = fn_005272b0(0x3f4);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004bc680();
        goto L00484204;
    case 0x13:
        v24 = fn_005272b0(0x3fc);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004bd0a0();
        v24 = v24;
        goto L00484204;
    case 0x14:
        v24 = fn_005272b0(0x408);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004c61d0();
        v24 = v24;
        goto L00484204;
    case 0x15:
        v24 = fn_005272b0(0x3f8);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004c40a0();
        v24 = v24;
        goto L00484204;
    case 0x16:
        v8 = fn_005272b0(0x414);
        if (!v8) {
            v24 = v8;
            goto L004841b0;
        }
        v34 = v8->fn_004c8af0();
        v24 = v8;
        goto L00484204;
    case 0x17:
        v24 = fn_005272b0(0x40c);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004c9fb0();
        v24 = v24;
        goto L00484204;
    case 0x18:
        v6 = fn_005272b0(0x3f8);
        if (!v6) {
            v24 = v6;
            goto L004841b0;
        }
        v34 = v6->fn_004bae10();
        v24 = v6;
        goto L00484204;
    case 0x19:
        v5 = fn_005272b0(0x408);
        if (!v5) {
            v24 = v5;
            goto L004841b0;
        }
        v34 = v5->fn_004c6e50();
        v24 = v5;
        goto L00484204;
    case 0x1a:
        v24 = fn_005272b0(0x42c);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004c1510();
        v24 = v24;
        goto L00484204;
    case 0x1b:
        v24 = fn_005272b0(0x404);
        if (!v24) {
            goto L004841b0;
        }
        v34 = v24->fn_004c4b00();
        goto L00484204;
    case 0x1c:
        v24 = fn_005272b0(0x40c);
        if (!v24) {
            v24 = v24;
            goto L004841b0;
        }
        v34 = v24->fn_0047b020();
        goto L00484204;
    case 0x1d:
        v1 = fn_005272b0(0x410);
        if (!v1) {
            v24 = v1;
            goto L004841b0;
        }
        v34 = v1->fn_004be750();
        v24 = v1;
        goto L00484204;
    }
L00483b4d:
    v24 = fn_005272b0(0x3f8);
    if (!v24) {
        goto L004841b0;
    }
    v34 = v24->fn_004c3b50();
    goto L00484204;
L004841b0:
    v34 = 0;
    goto L00484204;
L004841ee:
    v33 = 0;
L004841f0:
    v33->f310 = 1;
    v34 = v33;
L00484204:
    v36 = g_00541ac8;
    if (((int (*)(void))v36)()) {
        ((int (*)(void))g_00541cfc)();
        if (((int (*)(void))g_00541b4c)() != 0) {
            goto L00484224;
        }
    }
    ((int (*)(void))v36)();
L00484224:
    g_005d2fa0->vf6(g_005d25b4, v34, g_005d25c0);
    fn_004797d0();
    v38 = g_005d2fa0;
    if (v38->f468 > 0) {
        v39 = 0;
        for (;;) {
            ((S1 *)((int *)v38->f464)[v39])->fn_004e4d50();
            v40 = g_005d2fa0;
            v39 += 1;
            if (v39 >= v40->f468) {
                break;
            }
            v38 = v40;
        }
    }
}

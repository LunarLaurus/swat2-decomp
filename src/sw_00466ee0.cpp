// 0x00466ee0 OPEN flags=/O2 size=1212
// OPEN: DIFFERENT size differs: the object's function "?fn_00466ee0@S2@@QAEHPAUS1@@@Z" is 1136 bytes, declared 1212; DISTANCE order=345 size=76 slots=2 regs_local=41 regs_eval=7 bytes=888
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual int vf52(int); int unk4; int f8; int unkc[48]; int fcc; int fd0; int fd4; };
struct S2 { int unk0[192]; S4 *f300; int fn_00466e20(int, S3 *); int fn_00466ee0(S1 *); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int unk0[83]; int f14c; int unk150[116]; S7 *f320; S5 *f324; };
struct S5 { int unk0; S1 *f4; };
struct S6 { int unk0[53]; int fd4; };
struct S7 { int unk0; int unk4; int unk8; int fc; };
struct S8 { int unk0[114]; int f1c8; int fn_005092b0(int); };
extern unsigned char g_0046739c[];
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00575c90;
extern int g_0057aae4;
extern int g_0057ac0c;
extern int g_0057ac14;
extern int g_0057ac1c;
extern int g_005d2328;
extern S8 *g_005d2fa0;
S1 *fn_005272b0(int);
int __stdcall fn_00527638(int);
int __stdcall fn_0052764a(int, int);
S3 *__stdcall fn_005277a0(int);
int fn_005277f4(void);

int S2::fn_00466ee0(S1 *p1)
{
    S2 *v0;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S3 *v7;
    S4 *v8;
    S5 *v9;
    S1 *v10;
    int v11;
    int v13;
    S1 *v14;
    int v15;
    int v16;
    int v17;
    S6 *v18;
    int v19;
    int v20;
    int v21;
    S4 *v22;
    S7 *v23;
    S5 *v24;
    S1 *v25;
    S1 *v26;
    int v29;
    int v30;
    int v31;
    int v32;
    S4 *v33;
    S5 *v34;
    S1 *v35;
    int v38;
    int v40;
    int v41;
    S1 *v43;
    S1 *v44;
    S1 *v46;
    S1 *v48;

    v0 = this;
    v25 = fn_005272b0(0x1c);
    v3 = 0;
    if (!v25) {
        goto L00466f2b;
    }
    v4 = fn_005277a0(0xa);
    v5 = v4;
    goto L00466f31;
L00466f2b:
    v5 = 0;
    v4 = 0;
L00466f31:
    v7 = 0;
    if (!g_005d2fa0->f1c8) {
        goto L0046706c;
    }
    p1->vf52(0xfb);
    v8 = this->f300;
    v9 = v8->f324;
    v10 = v9->f4;
    if (!v10) {
        p1 = p1;
    } else {
        v11 = g_00541d2c;
        goto L00466f86;
        do {
            v10 = p1;
L00466f86:
            v13 = v10->f8;
            v14 = p1;
            p1 = (S1 *)*(int *)v10;
            if (!this->f300->f14c) {
                goto L00467006;
            }
            v15 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
            v16 = v15 & 0xff;
            if (v16 == 0x1d) {
                goto L00467057;
            }
            if (v16 == 0x20) {
                goto L00467057;
            }
            if (v16 == 0x21) {
                goto L00467057;
            }
            v17 = this->fn_00466e20(v13, v5);
            if (!v17) {
                goto L00467057;
            }
            v7 = (S3 *)1;
            v25 = (S1 *)*(int *)v14;
            ((int (__stdcall *)(S1 *, int, int))v18->fd4)(v14, (int)&g_0057ac1c, ((int (__stdcall *)(int, int, int))v11)(1, 0, v17));
            goto L00467054;
L00467006:
            v19 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
            v20 = v19 & 0xff;
            if (v20 == 0x1d) {
                goto L00467057;
            }
            if (v20 == 0x20) {
                goto L00467057;
            }
            v21 = this->fn_00466e20(v13, v5);
            if (!v21) {
                goto L00467057;
            }
            v7 = (S3 *)1;
            v25 = (S1 *)*(int *)v14;
            ((int (*)(S1 *, int, int))v18->fd4)(v14, (int)&g_0057ac1c, ((int (__stdcall *)(int, int, int))v11)(1, 0, v21));
L00467054:
L00467057:
            ;
        } while (p1 != 0);
L0046706c:
        p1->vf52(0xef55);
        v22 = this->f300;
        v23 = v22->f320;
        if (!v23) {
            p1 = p1;
        } else if (!v23->fc) {
        } else {
            v24 = v22->f324;
            v25 = v24->f4;
            v26 = p1;
            p1 = 0;
            if (!v25) {
                p1 = 0;
            } else {
                v41 = 0;
                goto L004670b5;
L004670b1:
L004670b5:
                v29 = v25->f8;
                v25 = (S1 *)*(int *)v25;
                v30 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
                v31 = v30 & 0xff;
                if ((unsigned int)v31 > 50) {
                    goto L00467189;
                }
                switch (v31) {
                case 0:
                case 1:
                case 3:
                case 4:
                case 5:
                case 7:
                case 0x10:
                case 0x32:
                    goto L00467137;
                case 2:
                    goto L00467133;
                case 6:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x1a:
                case 0x1b:
                case 0x1c:
                case 0x1d:
                case 0x1e:
                case 0x1f:
                case 0x20:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x2c:
                case 0x2d:
                case 0x2e:
                case 0x2f:
                case 0x30:
                case 0x31:
                    goto L00467189;
                case 0x21:
                    goto L004670e7;
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                    goto L0046725b;
                }
L004670e7:
                v44 = (S1 *)*(int *)v26;
                v7 = (S3 *)1;
                ((int (*)(S1 *, int, int))v44->fd4)(v26, (int)&g_0057aae4, ((int (__stdcall *)(int, int))g_00541d2c)(1, 0));
                ((int (__stdcall *)(S1 *, int, int, int))((S1 *)*(int *)v26)->fcc)(v26, 2, (int)&g_00575c90, v0->f300->f14c);
                goto L004671d5;
L00467133:
                p1 = (S1 *)((int)p1 + 1);
L00467137:
                v41 = v0->fn_00466e20(v29, v5);
                if (!v41) {
                } else {
                    v46 = (S1 *)*(int *)v26;
                    v7 = (S3 *)1;
                    ((int (*)(S1 *, int, int))v46->fd4)(v26, (int)&g_0057aae4, ((int (__stdcall *)(int, int))g_00541d2c)(1, 0));
                    ((int (__stdcall *)(S1 *, int, int, int))((S1 *)*(int *)v26)->fcc)(v26, 2, (int)&g_0057ac14, v41);
                    goto L004671d5;
L00467189:
                    v41 = v0->fn_00466e20(v29, v5);
                    if (!v41) {
                    } else {
                        v48 = (S1 *)*(int *)v26;
                        v7 = (S3 *)1;
                        ((int (*)(S1 *, int, int))v48->fd4)(v26, (int)&g_0057aae4, ((int (__stdcall *)(int, int))g_00541d2c)(1, 0));
                        ((int (*)(S1 *, int, int, int))((S1 *)*(int *)v26)->fcc)(v26, 2, (int)&g_0057ac14, v41);
L004671d5:
                        ;
                    }
                }
L004671d8:
                if (v25 != 0) {
                    goto L004670b1;
                }
                v4 = v5;
            }
            g_005d2fa0->fn_005092b0(((((int)p1 << 3) - (int)p1) * 5 * 5) << 2);
            p1 = v26;
        }
    }
    fn_005277f4();
    if (v4) {
        v4->vf1(1);
    }
    if (v7 != 0) {
        goto L00467235;
    }
    ((int (*)(S1 *, int))((S1 *)*(int *)p1)->fd4)(p1, (int)&g_0057ac0c);
L00467235:
    return ((int (*)(S1 *, int))((S1 *)*(int *)p1)->fd4)(p1, (int)&g_005d2328);
L0046725b:
    v32 = 0;
    v33 = v0->f300;
    v34 = v33->f324;
    v35 = v34->f4;
    if (!v35) {
    } else {
        goto L00467284;
L00467280:
L00467284:
        v38 = v35->f8;
        v35 = (S1 *)*(int *)v35;
        if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x27) {
            goto L004672dd;
        }
        if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x28) {
            goto L004672dd;
        }
        if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0x29) {
            if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x2a) {
                goto L004672dd;
            }
            if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0x2b) {
                goto L0046731b;
            }
        }
L004672dd:
        v40 = fn_0052764a(v38, 0);
        if (v40 != 0) {
        } else if (fn_0052764a(v38, v40) != 0) {
            v41 = v41;
        } else {
            fn_00527638(v38);
            v32 = 1;
            v41 = v41 + 1;
        }
L0046731b:
        if (v35 != 0) {
            goto L00467280;
        }
    }
    if (!v41) {
        goto L004671d8;
    }
    if (!v32) {
        goto L004671d8;
    }
    v43 = (S1 *)*(int *)v26;
    v7 = (S3 *)1;
    ((int (*)(S1 *, int, int))v43->fd4)(v26, (int)&g_0057aae4, ((int (__stdcall *)(int, int))g_00541d2c)(1, 0));
    ((int (__stdcall *)(S1 *, int, int, int))((S1 *)*(int *)v26)->fcc)(v26, 2, (int)&g_0057ac14, v41);
    goto L004671d5;
}

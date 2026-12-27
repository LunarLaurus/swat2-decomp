// 0x00475060 OPEN flags=/O2 size=1644
// OPEN: DIFFERENT size differs: the object's function "?fn_00475060@S1@@QAEHXZ" is 1504 bytes, declared 1644; DISTANCE order=509 size=140 slots=9 regs_local=41 regs_eval=3 bytes=1183
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; S2 *f4; int fn_00473d80(int, int); int fn_00474030(int); int fn_00475060(void); };
struct S2 { S3 *fn_00442850(void); S7 *fn_00443000(void); int fn_004433c0(void); int fn_005249f0(int, int); int fn_00524b00(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0[115]; int f1cc; int unk1d0; int f1d4; int fn_004b0d00(S2 *); int fn_004b3a90(void); int fn_004b3d40(void); int fn_004b3dc0(void); };
struct S6 { int unk0[150]; S8 *f258; };
struct S7 { int unk0; int f4; int f8; };
struct S8 { int fn_0047cfa0(int); };
extern int g_00541c08;
extern int g_00541cf0;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
int __stdcall fn_00503d00(int);

int S1::fn_00475060(void)
{
    S2 *v1;
    int v2;
    S3 *v3;
    S4 *v4;
    int v6;
    int v7;
    int v8;
    S1 *v9;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    S1 *v24;
    int v25;
    int v27;
    int v28;
    S5 loc472;

    v24 = this;
    v1 = this->f4;
    ((int (*)(void))g_00541d94)();
    v2 = g_00541d98;
    if (((char (__stdcall *)(int, int))v2)(0x16, 0)) {
        if (!((char (__stdcall *)(int, int))v2)(0x18, 0)) {
            return 0;
        }
    }
    v3 = this->f4->fn_00442850();
    if (!v3->f14) {
        v4 = v3->f10;
L004750cc:
        v6 = v4->f14;
        if (((char (__stdcall *)(int, int))v2)(0x43, 0) != 0) {
            goto L00475678;
        }
        if (((char (__stdcall *)(int, int))v2)(0x41, 0) != 0) {
            goto L00475678;
        }
        if (v6 >= 0xc8) {
            return 0;
        }
        v7 = 0;
        if (this->f4->fn_00443000()->f8 <= 0) {
            v24 = this;
            v25 = 0;
            goto L00475585;
        }
        v8 = g_00541c08;
        v9 = this;
        v11 = 0;
L0047511e:
        v9->f4->fn_00443000();
        ((int (*)(void))g_00541d94)();
        v12 = ((int (__stdcall *)(int, int))v2)(0, 0);
        if ((unsigned int)((v12 & 0xff) - 1) > 6) {
            v23 = v2;
            goto L00475563;
        }
        switch (v12 & 0xff) {
        case 1:
        case 2:
            goto L00475152;
        case 3:
        case 4:
        case 6:
            v23 = v2;
            goto L00475563;
        case 5:
            v13 = ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0);
            if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
                goto L00475535;
            }
            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                goto L00475535;
            }
            if (((char (__stdcall *)(int, int))v2)(0x41, 0) != 0) {
                goto L00475535;
            }
            if (((char (__stdcall *)(int, int))v2)(0x17, 0) != 0) {
                goto L00475535;
            }
            if (((char (__stdcall *)(int, int))v2)(0x32, 0) != 0) {
                v23 = v2;
                goto L00475563;
            }
            if (v13 & 1) {
                goto L00475529;
            }
            if (((char (__stdcall *)(int, int))v2)(0x1b, 0) != 0) {
                goto L00475529;
            }
            fn_00503d00(2);
            v14 = v13 | 1;
            goto L0047555c;
        case 7:
            goto L0047536e;
        }
L00475152:
        if (!((char (__stdcall *)(int, int))v2)(0x45, 0)) {
            goto L0047536e;
        }
        v15 = ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0);
        if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
            goto L0047532d;
        }
        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
            goto L0047532d;
        }
        if (((char (__stdcall *)(int, int))v2)(0x41, 0) != 0) {
            goto L0047532d;
        }
        if (((char (__stdcall *)(int, int))v2)(0x17, 0) != 0) {
            goto L0047532d;
        }
        if (!((char (__stdcall *)(int, int))v2)(0x2b, 0)) {
            if (v15 & 4) {
                goto L004752db;
            }
            if (!((char (__stdcall *)(int, int))v2)(0x2c, 0)) {
                goto L004752db;
            }
            fn_00503d00(4);
            v17 = g_00541d28;
            ((int (__stdcall *)(int))g_00541d30)(((int (__stdcall *)(int, int, int))v17)(0x34, 0, ((int (__stdcall *)(int, int))v17)(0x35, 0)));
            ((int (*)(void))g_00541cf0)();
            ((int (*)(void))g_00541d94)();
            ((int (__stdcall *)(int, int))v8)(0x29, ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0) | 1);
            v18 = v15 | 4;
L004752b6:
            ((int (__stdcall *)(int, int))v8)(0x29, v18);
            g_005d2fa0->f258->fn_0047cfa0(6);
            v23 = g_00541d98;
            goto L00475563;
        }
        if (v15 & 8) {
            goto L00475229;
        }
        if (!((char (__stdcall *)(int, int))v2)(0x2c, 0)) {
            goto L00475229;
        }
        fn_00503d00(3);
        v16 = g_00541d28;
        ((int (__stdcall *)(int))g_00541d30)(((int (__stdcall *)(int, int, int))v16)(0x34, 0, ((int (__stdcall *)(int, int))v16)(0x35, 0)));
        ((int (*)(void))g_00541cf0)();
        ((int (*)(void))g_00541d94)();
        ((int (__stdcall *)(int, int))v8)(0x29, ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0) | 1);
        v18 = v15 | 8;
        goto L004752b6;
    }
    v4 = v3->f14;
    goto L004750cc;
L00475229:
    if (v15 & 2) {
        goto L004752fc;
    }
    fn_00503d00(0);
    ((int (__stdcall *)(int, int))v8)(0x29, v15 | 2);
    v22 = 7;
    goto L004754a8;
L004752db:
    if (v15 & 1) {
        goto L004752fc;
    }
    fn_00503d00(1);
    ((int (__stdcall *)(int, int))v8)(0x29, v15 | 1);
    v22 = 7;
    goto L004754a8;
L004752fc:
    if (v15 & 0x100) {
        v23 = v2;
        goto L00475563;
    }
    if (v15 & 0x40) {
        v23 = v2;
        goto L00475563;
    }
    fn_00503d00(7);
    ((int (__stdcall *)(int, int))v8)(0x29, v15 | 0x140);
    v20 = 2;
    goto L00475415;
L0047532d:
    if (!((char (__stdcall *)(int, int))v2)(0x16, 0)) {
        v23 = v2;
        goto L00475563;
    }
    if (v15 & 0x100) {
        v23 = v2;
        goto L00475563;
    }
    if (v15 & 0x40) {
        v23 = v2;
        goto L00475563;
    }
    fn_00503d00(7);
    ((int (__stdcall *)(int, int))v8)(0x29, v15 | 0x140);
    v21 = 2;
    goto L00475456;
L0047536e:
    v19 = ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0);
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) == 0) {
        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
            goto L0047546c;
        }
        if (((char (__stdcall *)(int, int))v2)(0x41, 0) == 0) {
            if (((char (__stdcall *)(int, int))v2)(0x17, 0) != 0) {
                goto L0047546c;
            }
            if (v19 & 1) {
                if (v19 & 0x100) {
                    v23 = v2;
                    goto L00475563;
                }
                if (v19 & 0x40) {
                    v23 = v2;
                    goto L00475563;
                }
                fn_00503d00(8);
                ((int (__stdcall *)(int, int))v8)(0x29, v19 | 0x140);
                v21 = 1;
L00475456:
                g_005d2fa0->f258->fn_0047cfa0(v21);
                v23 = v2;
                goto L00475563;
            }
            if (((char (__stdcall *)(int, int))v2)(0x1b, 0) != 0) {
                if (v19 & 0x100) {
                    v23 = v2;
                    goto L00475563;
                }
                if (v19 & 0x40) {
                    v23 = v2;
                    goto L00475563;
                }
                fn_00503d00(8);
                ((int (__stdcall *)(int, int))v8)(0x29, v19 | 0x140);
                v20 = 1;
L00475415:
                g_005d2fa0->f258->fn_0047cfa0(v20);
                v23 = v2;
                goto L00475563;
            }
            fn_00503d00(2);
            ((int (__stdcall *)(int, int))v8)(0x29, v19 | 1);
            v22 = 8;
            goto L004754a8;
        }
    }
L0047546c:
    if (!((char (__stdcall *)(int, int))v2)(0x16, 0)) {
        v23 = v2;
        goto L00475563;
    }
    if (v19 & 0x100) {
        v23 = v2;
        goto L00475563;
    }
    if (v19 & 0x40) {
        v23 = v2;
        goto L00475563;
    }
    fn_00503d00(8);
    ((int (__stdcall *)(int, int))v8)(0x29, v19 | 0x140);
    v22 = 1;
L004754a8:
    g_005d2fa0->f258->fn_0047cfa0(v22);
    v23 = v2;
    goto L00475563;
L00475529:
    if (v13 & 0x100) {
        v23 = v2;
        goto L00475563;
    }
    if (v13 & 0x40) {
        v23 = v2;
        goto L00475563;
    }
    goto L0047554b;
L00475535:
    if (!((char (__stdcall *)(int, int))v2)(0x16, 0)) {
        v23 = v2;
        goto L00475563;
    }
    if (v13 & 0x100) {
        v23 = v2;
        goto L00475563;
    }
    if (v13 & 0x40) {
        v23 = v2;
        goto L00475563;
    }
L0047554b:
    fn_00503d00(8);
    v14 = v13 | 0x140;
L0047555c:
    ((int (__stdcall *)(int, int))v8)(0x29, v14);
    v23 = v2;
L00475563:
    v7 = v7 + 1;
    if ((v7 + 1) < v24->f4->fn_00443000()->f8) {
        v9 = v24;
        v2 = v23;
        v11 = v7 + 1;
        goto L0047511e;
    }
    v25 = v7 + 1;
L00475585:
    (&loc472)->fn_004b3a90();
    if (v6 >= 0x8c) {
        return 0;
    }
    if (!v24->fn_00473d80(2, v24->f4->fn_004433c0())) {
        goto L004755f2;
    }
    switch ((&loc472)->fn_004b0d00(v24->f4)) {
    case 1:
        goto L004755d0;
    case 0:
        v1->fn_00524b00(0x8c);
        return 0;
    default:
        goto L004755f2;
    }
L004755d0:
    v28 = 0x1388;
    v27 = 0x8c;
    goto L0047568a;
L004755f2:
    loc472.f1d4 = -1;
    (&loc472)->fn_004b3d40();
    if (v6 >= 0x78) {
        return 0;
    }
    if (!v24->fn_00474030(v24->f4->fn_004433c0())) {
        goto L00475654;
    }
    switch ((&loc472)->fn_004b0d00(v24->f4)) {
    case 1:
        goto L0047563e;
    case 0:
        v28 = 0x1388;
        v27 = 0x78;
        goto L0047568a;
    default:
        goto L00475654;
    }
L0047563e:
    v1->fn_00524b00(0x78);
    return 0;
L00475654:
    loc472.f1d4 = -1;
    (&loc472)->fn_004b3dc0();
    if (v6 >= 0xa) {
        return 0;
    }
    v27 = 0xa;
    goto L00475685;
L00475678:
    if (v6 >= 0xe9) {
        return 0;
    }
    v27 = 0xe9;
L00475685:
    v28 = 0xea60;
L0047568a:
    v1->fn_005249f0(v28, v27);
    return 0;
}

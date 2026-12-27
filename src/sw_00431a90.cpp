// 0x00431a90 OPEN flags=/O2 size=1084
// OPEN: DIFFERENT size differs: the object's function "?fn_00431a90@S6@@QAEPAUS1@@XZ" is 896 bytes, declared 1084; DISTANCE order=280 size=188 slots=2 regs_local=24 regs_eval=9 bytes=750
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { int unk0[23]; int f5c; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int unk4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; S1 *f1c; };
struct S6 { int unk0; S7 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; S1 *f24; S1 *fn_00431a90(void); };
struct S7 { int unk0[72]; int f120; S8 *fn_00443000(void); S5 *fn_004433c0(void); };
struct S8 { int unk0; int f4; int f8; };
struct S9 { int f0; int unk4; };
struct S10 { int f0; };
struct S11 { int unk0[57]; int fe4; };
struct S12 { int unk0[114]; int f1c8; };
struct S13 { S1 *fn_00515260(void); };
extern S10 *g_00541c28;
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S11 *g_005d23dc;
extern int g_005d25b0;
extern S12 *g_005d2fa0;
extern S13 *g_005d2fe0;
int fn_00401600(S5 *);
int fn_00401810(S1 *, S8 *, S1 *, S7 *);
int fn_00405320(int, int);
int fn_00405360(S7 *);
int fn_005275f0(void);
int fn_005275fc(void);

S1 *S6::fn_00431a90(void)
{
    S6 *v1;
    int v5;
    int v6;
    S2 *v7;
    S4 *v8;
    int v10;
    int v11;
    S1 *v12;
    S8 *v14;
    int v15;
    int v16;
    S7 *v18;
    S8 *v21;
    int v22;
    int v23;
    S1 *v24;
    S3 loc48;
    S9 loc40;
    S5 loc32;

    v18 = this->f4;
    v1 = this;
    v24 = ((S1 * (*)(void))g_00541d94)();
    if (!v18->f120) {
        goto L00431e8d;
    }
    v5 = g_00541d98;
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 0) {
        goto L00431b23;
    }
    if (((char (__stdcall *)(int, S1 *))v5)(0x3c, 0)) {
        if (!fn_00401600(v18->fn_004433c0())) {
            goto L00431b23;
        }
        v1->f24 = (S1 *)1;
        return (S1 *)1;
    }
L00431b23:
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) == 1) {
        goto L00431b3b;
    }
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 2) {
    } else {
L00431b3b:
        v6 = g_00541d18;
        v7 = ((S2 * (__stdcall *)(S3 *))v6)(&loc48);
        if (!fn_00405320(v7->f0, v7->f4)) {
            goto L00431bfa;
        }
        if (fn_00405360(v18) != 0) {
            goto L00431bfa;
        }
        fn_005275fc();
        loc32.f1c = 0;
        v8 = ((S4 * (__stdcall *)(int, int, S5 *, int))v6)((int)&loc40, 0x40, &loc32, 1);
        ((int (__stdcall *)(int, int))g_00541cf4)(v8->f0, v8->f4);
        if (!fn_00401600(&loc32)) {
            goto L00431be9;
        }
        v1->f24 = (S1 *)1;
        fn_005275f0();
        return (S1 *)1;
L00431be9:
        fn_005275f0();
L00431bfa:
        ;
    }
    v1->f24 = 0;
    v10 = v1->f20;
    if (!v10) {
        goto L00431c22;
    }
    if ((unsigned int)(g_00541c28->f0 - v10) < 3000) {
        goto L00431e8d;
    }
L00431c22:
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 2) {
        goto L00431c75;
    }
    if (g_005d25b0 == 0xd) {
        goto L00431c75;
    }
    v11 = fn_00401810(0, v18->fn_00443000(), 0, v18);
    if (!v11) {
        goto L00431c75;
    }
    v1->f1c = v11;
    v1->f20 = g_00541c28->f0;
    return (S1 *)1;
L00431c75:
    if (g_005d2fa0->f1c8 != 0) {
    } else if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 0) {
    } else {
        v12 = 0;
        loc48.f0 = v18->fn_00443000()->f8;
        if (loc48.f0 <= 0) {
        } else {
            do {
                v14 = v18->fn_00443000();
                v15 = v14->f4;
                v16 = ((int *)v15)[(int)v12];
                ((int (*)(void))g_00541d94)();
                if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) == 1) {
                    goto L00431cdd;
                }
                if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 2) {
                    goto L00431d2e;
                }
L00431cdd:
                if (((char (__stdcall *)(int, S1 *))v5)(0x32, 0)) {
                    if (!((char (__stdcall *)(int, S1 *))v5)(0x2b, 0)) {
                        goto L00431d2e;
                    }
                    if (((char (__stdcall *)(int, S1 *))v5)(0x16, 0) != 0) {
                        goto L00431d2e;
                    }
                    if (((char (__stdcall *)(int, S1 *))v5)(0x18, 0) != 0) {
                        goto L00431d2e;
                    }
                    if (((char (__stdcall *)(int, S1 *))v5)(0x40, 0) != 0) {
                        goto L00431d2e;
                    }
                    if (((char (__stdcall *)(int, S1 *))v5)(0x41, 0) != 0) {
                        goto L00431d2e;
                    }
                    if (!((char (__stdcall *)(int, S1 *))v5)(0x43, 0)) {
                        goto L00431ea2;
                    }
                }
L00431d2e:
                v12 = (S1 *)((int)v12 + 1);
            } while ((int)v12 < loc48.f0);
        }
    }
    if (!g_005d25b0) {
        goto L00431e8d;
    }
    if (!g_005d2fa0->f1c8) {
        goto L00431e8d;
    }
    if (!g_005d23dc->fe4) {
        goto L00431e8d;
    }
    if (!v24->f5c) {
        goto L00431e8d;
    }
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 7) {
        goto L00431e8d;
    }
    if (!v18->f120) {
        goto L00431e8d;
    }
    if (g_005d2fe0->fn_00515260() == v24) {
        goto L00431e8d;
    }
    v24 = 0;
    loc48.f0 = v18->fn_00443000()->f8;
    if (loc48.f0 <= 0) {
        goto L00431e8d;
    }
    goto L00431dd0;
L00431dcc:
L00431dd0:
    v21 = v18->fn_00443000();
    v22 = v21->f4;
    v23 = ((int *)v22)[(int)v24];
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) == 1) {
        goto L00431dff;
    }
    if (((char (__stdcall *)(S1 *, S1 *))v5)(0, 0) != 2) {
        goto L00431e4c;
    }
L00431dff:
    if (!((char (__stdcall *)(int, S1 *))v5)(0x32, 0)) {
        goto L00431e4c;
    }
    if (((char (__stdcall *)(int, S1 *))v5)(0x2b, 0)) {
        if (((char (__stdcall *)(int, S1 *))v5)(0x16, 0) != 0) {
            goto L00431e4c;
        }
        if (((char (__stdcall *)(int, S1 *))v5)(0x18, 0) != 0) {
            goto L00431e4c;
        }
        if (((char (__stdcall *)(int, S1 *))v5)(0x40, 0) != 0) {
            goto L00431e4c;
        }
        if (((char (__stdcall *)(int, S1 *))v5)(0x41, 0) != 0) {
            goto L00431e4c;
        }
        if (!((char (__stdcall *)(int, S1 *))v5)(0x43, 0)) {
            goto L00431e63;
        }
    }
L00431e4c:
    v24 = (S1 *)((int)v24 + 1);
    if ((int)v24 < loc48.f0) {
        goto L00431dcc;
    }
    goto L00431e8d;
L00431e63:
    v1->f1c = v23;
    v1->f20 = g_00541c28->f0;
    return (S1 *)1;
L00431e8d:
    return 0;
L00431ea2:
    v1->f1c = v16;
    v1->f20 = g_00541c28->f0;
    return (S1 *)1;
}

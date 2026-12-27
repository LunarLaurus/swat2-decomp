// 0x00424ed0 OPEN flags=/O2 size=1144
// OPEN: DIFFERENT size differs: the object's function "?fn_00424ed0@S3@@QAEXXZ" is 960 bytes, declared 1144; DISTANCE order=426 size=184 slots=15 regs_local=17 regs_eval=15 bytes=711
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
typedef struct S14 S14;
typedef struct S15 S15;
struct S1 { int unk0[17]; int f44; };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; S10 *f8; int unkc; int unk10; int f14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; int unk3c[11]; unsigned char f68; char unk69; short unk6a; S8 *f6c; int f70; int f74; int f78; S6 *fn_00407530(int, int, int, int, int, int, int, int); void fn_00424ed0(void); };
struct S4 { int unk0[19]; int f4c; int f50; int unk54[12]; int f84; int f88; };
struct S5 { int unk0[87]; char unk15c; unsigned char f15d; };
struct S6 { int fn_00407b70(int); int fn_00407d30(int, int); };
struct S7 { int unk0[19]; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; };
struct S8 { int unk0; S9 *f4; };
struct S9 { S9 *f0; int unk4; S10 *f8; };
struct S10 { int unk0[70]; S2 *f118; int unk11c[16]; char unk15c; unsigned char f15d; S11 *fn_00442850(void); int fn_00523cd0(int, int, int, int, int, int); };
struct S11 { int unk0; int unk4; int unk8; int unkc; S12 *f10; S2 *f14; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S13 { int unk0[87]; S15 *f15c; int unk160[26]; int f1c8; int fn_005085d0(S10 *); int fn_00508620(S10 *); int fn_005086e0(void); };
struct S14 { int fn_0051ace0(int, int); };
struct S15 { S4 *fn_0050f620(S4 *); };
extern int g_00541bf0;
extern int g_00541c0c;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00573c1c;
extern int g_00573c2c;
extern int g_00574a50;
extern S6 *g_005d22a0;
extern int g_005d22a4;
extern int g_005d25b0;
extern S13 *g_005d2fa0;
extern S14 *g_005d313c;
int fn_004061c0(S4 *, int, int);
S4 *fn_00427540(int, int);
S7 *fn_004275d0(int, int);
S5 *fn_00524fb0(void);
S3 *fn_005272b0(int);

void S3::fn_00424ed0(void)
{
    S4 *v0;
    int v1;
    int v2;
    S5 *v7;
    unsigned char v8;
    S3 *v9;
    S6 *v10;
    int v14;
    int v15;
    S4 *v20;
    S7 *v21;
    S8 *v22;
    S9 *v23;
    S9 *v25;
    S10 *v26;
    int v27;
    S3 *v28;
    S6 *v29;
    S1 *v31;
    int v32;
    int v33;
    int v34;
    int v35;
    S11 *v36;
    S12 *v37;
    S11 *v38;
    S2 *v39;
    int v40;
    int v41;
    int v43;

    v0 = fn_00427540(this->f34, this->f38);
    if (!v0) {
        v21 = fn_004275d0(this->f34, this->f38);
        if (!v21) {
            v9 = this;
            v43 = -1;
            return;
        }
        v22 = this->f6c;
        if (v22) {
            v23 = v22->f4;
            while (v23 != 0) {
                v25 = v23->f0;
                v26 = v23->f8;
                if (v26 != this->f8) {
                    v26->fn_00523cd0(this->f34, this->f38, 0, 0, 0xd1, 0);
                }
                v23 = v25;
            }
        }
        v27 = g_005d25b0;
        if (v27 != 5) {
            if (v27 != 0xc) {
                v28 = this;
                goto L004251e6;
            }
        }
        if (g_005d22a0 != 0) {
            v28 = this;
            goto L004251e6;
        }
        v28 = fn_005272b0(0x80);
        if (!v28) {
            v29 = 0;
L004251d0:
            g_005d22a0 = v29;
            v29->fn_00407b70(0);
L004251e6:
            v31 = ((S1 * (*)(void))g_00541d94)();
            v32 = v31->f44;
            if ((unsigned int)(v32 - 1) > 6) {
                goto L00425231;
            }
            switch (v32) {
            case 1:
            case 6:
                goto L00425231;
            case 2:
            case 7:
                v33 = v21->f54;
                v34 = v21->f58;
                v35 = v21->f78;
                goto L0042523a;
            case 3:
                goto L004251ff;
            case 4:
                v33 = v21->f64;
                v34 = v21->f68;
                v35 = v21->f80;
                goto L0042523a;
            case 5:
                v33 = v21->f6c;
                v34 = v21->f70;
                v35 = v21->f84;
                goto L0042523a;
            }
L004251ff:
            v33 = v21->f5c;
            v34 = v21->f60;
            v35 = v21->f7c;
            goto L0042523a;
        }
        v29 = v28->fn_00407530((int)&g_00574a50, 1, 0, 0, 0, 0, 0, 1);
        goto L004251d0;
    }
    ((int (__stdcall *)(int, int))g_00541d94)(0, 0);
    v1 = ((int (*)(void))g_00541d98)();
    v2 = v1 & 0xff;
    if (!g_005d2fa0->f1c8) {
        if (v2 == 4) {
            goto L00424ff1;
        }
        if (v2 != 0) {
            v8 = 1;
            goto L00424fa4;
        }
        if (this->f8->f15d != 0) {
            v8 = 1;
            goto L00424fa4;
        }
        v8 = 0;
L00424fa4:
        if (v2 != 7) {
            goto L00424fd8;
        }
        if (!v0->f50) {
            goto L00424fd8;
        }
        ((int (__stdcall *)(int, int))g_00541d94)(0x1b, 0);
        if (((char (*)(void))g_00541d98)() != 0) {
            goto L00424fd8;
        }
        if (this->f8->f15d != 0) {
            goto L00424fd8;
        }
        v8 = 0;
L00424fd8:
        if (v2 != 3) {
            goto L00424ff3;
        }
        v7 = fn_00524fb0();
        if (!v7) {
            goto L00424ff3;
        }
        v8 = v7->f15d;
        goto L00424ff3;
    }
    if (v2 != 1) {
        if (v2 != 5) {
            if (v2 == 2) {
                goto L00424f4f;
            }
            if (v2 != 6) {
                if (v2 != 7) {
                    goto L00424ff1;
                }
            }
        }
    }
L00424f4f:
    if (v2 != 7) {
        v8 = 1;
        goto L00424f5f;
    }
    if (!v0->f50) {
        v8 = 1;
        goto L00424f5f;
    }
    v8 = 0;
L00424f5f:
    ((int (__stdcall *)(int, int))g_00541d94)(0x41, 0);
    if (!((char (*)(void))g_00541d98)()) {
        goto L00424f7a;
    }
    v8 = 0;
L00424f7a:
    if (this->f8->f15d != 1) {
        goto L00424ff3;
    }
    v8 = 1;
    goto L00424ff3;
L00424ff1:
    v8 = 0;
L00424ff3:
    if (!v8) {
        this->f18 = 1;
        this->f14 = 1;
        return;
    }
    if (v0->f4c != 0) {
        v9 = this;
        v43 = -1;
        goto L004250b5;
    }
    if (g_005d25b0 != 0x13) {
        v9 = fn_005272b0(0x80);
        if (!v9) {
            v10 = 0;
L0042508f:
            v14 = v0->f84;
            v15 = v0->f88;
            v43 = -1;
L004250a5:
            v10->fn_00407d30(v14, v15);
            v10->fn_00407b70(1);
L004250b5:
            v0->f4c = 1;
            v0->f50 = 0;
            fn_004061c0(v0, 1, 1);
            v20 = g_005d2fa0->f15c->fn_0050f620(v0);
            if (!v20) {
                return;
            }
            v20->f4c = 1;
            v20->f50 = 0;
            fn_004061c0(v20, 1, 1);
            return;
        }
        v10 = v9->fn_00407530((int)&g_00573c1c, 0, 0, 0, 0, 0, 0, 1);
        goto L0042508f;
    }
    v9 = fn_005272b0(0x80);
    if (!v9) {
        v10 = 0;
L00425045:
        v14 = v0->f84;
        v15 = v0->f88;
        v43 = 0;
        goto L004250a5;
    }
    v10 = v9->fn_00407530((int)&g_00573c2c, 0, 0, 0, 0, 0, 0, 1);
    goto L00425045;
L00425231:
    v33 = v21->f4c;
    v34 = v21->f50;
    v35 = v21->f74;
L0042523a:
    this->f68 = 1;
    ((int (__stdcall *)(int, int))g_00541bf0)(v33, v34);
    ((int (__stdcall *)(int))g_00541c20)(v35);
    ((int (__stdcall *)(int))g_00541c2c)(v35);
    ((int (__stdcall *)(S2 *))g_00541c30)(0);
    v36 = this->f8->fn_00442850();
    v37 = v36->f10;
    this->f70 = v37->f14;
    v37->f14 = 0xff;
    v38 = this->f8->fn_00442850();
    v39 = v38->f14;
    if (v39) {
        v39->vf1(1);
        this->f8->fn_00442850()->f14 = 0;
    }
    this->f8->f118 = 0;
    this->f78 = g_005d2fa0->fn_00508620(this->f8);
    if (this->f78) {
        if (g_005d22a4 == 0) {
            g_005d22a4 = g_005d2fa0->fn_005086e0();
        }
    }
    g_005d2fa0->fn_005085d0(this->f8);
    ((int (*)(void))g_00541c0c)();
    v40 = v21->f88;
    if (this) {
        v41 = (int)this + 4;
        goto L00425304;
    }
    v41 = 0;
L00425304:
    this->f74 = g_005d313c->fn_0051ace0(v41, v40);
}

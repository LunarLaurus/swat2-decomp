// 0x004310a0 OPEN flags=/O2 size=1324
// OPEN: DIFFERENT size differs: the object's function "?fn_004310a0@S2@@QAEXXZ" is 992 bytes, declared 1324; DISTANCE order=388 size=332 slots=3 regs_local=29 regs_eval=15 bytes=692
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
struct S1 { int unk0[19]; int f4c; S5 *f50; };
struct S2 { int unk0; int unk4; S11 *f8; S6 *fc; int unk10; int f14; void fn_004310a0(void); };
struct S3 { int unk0[21]; int f54; int f58; int unk5c; int unk60; int f64; int f68; int f6c; int f70; int f74; };
struct S4 { int unk0[72]; int f120; };
struct S5 { S6 *fn_00411710(S4 *, int, int, int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S7 { int f0; S5 *f4; int f8; int unkc; int unk10; };
struct S8 { int unk0[86]; S12 *f158; int unk15c[27]; int f1c8; };
struct S9 { int fn_00512a40(int, int, int, int, int, int); };
struct S10 { int unk0[58]; int fe8; };
struct S11 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; int f28; };
struct S12 { int unk0[41]; int fa4; };
extern int g_00541bec;
extern int g_00541bf0;
extern int g_00541bfc;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d08;
extern int g_00541d24;
extern int g_00541d2c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574ea8;
extern int g_00574eb0;
extern int g_00574ebc;
extern int g_00574ec8;
extern S8 *g_005d2fa0;
extern S9 *g_005d2fe0;
S10 *fn_005027a0(void);
S3 *__stdcall fn_005128e0(int, int);
S5 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbsicmp(int, int);

void S2::fn_004310a0(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    S4 *v3;
    S1 *v4;
    int v5;
    int v6;
    S2 *v7;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    S5 *v18;
    S6 *v19;
    S7 loc20;

    v0 = this;
    fn_005027a0();
    v1 = fn_005128e0(this->f8->f24, this->f8->f28);
    if (v1->f74 == 3) {
        this->f8->f14 = 1;
        return;
    }
    if (!(v1->f74 & 1)) {
        goto L00431123;
    }
    this->f8->f24 = v1->f64;
    this->f8->f28 = v1->f68;
    v1->f74 |= 2;
    v2 = v1->f70;
    goto L0043113b;
L00431123:
    this->f8->f24 = v1->f54;
    this->f8->f28 = v1->f58;
    v1->f74 |= 1;
    v2 = v1->f6c;
L0043113b:
    this->f14 = v2;
    v3 = this->f8->f8;
    ((int (__stdcall *)(int, int))g_00541bf0)(this->f8->f24, this->f8->f28);
    v4 = ((S1 * (*)(void))g_00541d94)();
    v5 = g_00541d98;
    loc20.f4 = v4->f50;
    if ((int)loc20.f4 <= 0) {
        v7 = this;
    } else {
        v6 = 0;
        v7 = this;
L00431175:
        if (((char (__stdcall *)(int, int))v5)(0, 0) != 0) {
        } else {
            if (((char (__stdcall *)(int, int))v5)(0, 0) != 0x25) {
                goto L004311bb;
            }
            if (g_005d2fa0->f1c8) {
                if (!((char (__stdcall *)(int, int))v5)(8, 0)) {
                    goto L004311bb;
                }
            }
            ((int (__stdcall *)(int, int))g_00541d9c)(0x42, 1);
L004311bb:
            if ((v6 + 1) < (int)loc20.f4) {
                v6 += 1;
                v7 = v0;
                goto L00431175;
            }
            v7 = v0;
        }
    }
    v9 = g_00541d9c;
    v3->f120 = 1;
    ((int (__stdcall *)(int, int))v9)(0x1a, 1);
    ((int (__stdcall *)(int, int))v9)(0x45, 1);
    if (((int (__stdcall *)(int, int))g_00541d08)(v7->f8->f24 >> 4, v7->f8->f28 >> 4)) {
        ((int (__stdcall *)(int))g_00541bfc)(1);
    }
    v10 = ((int (*)(void))g_00541d94)();
    fn_005277c4(((int (__stdcall *)(int, int))g_00541d2c)(0x38, 0));
    if (_mbsicmp(loc20.f0, (int)&g_00574ec8) != 0) {
        goto L004312a1;
    }
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00574ebc);
    ((int (__stdcall *)(int))g_00541c2c)(v0->f14);
    ((int (__stdcall *)(int))g_00541c20)(v0->f14);
    ((int (__stdcall *)(int))g_00541c30)(0);
    goto L00431503;
L004312a1:
    if (((char (__stdcall *)(int, int))v5)(0, 0) != 0) {
        goto L004313e1;
    }
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00574eb0);
    ((int (__stdcall *)(int))g_00541c2c)(v0->f14);
    ((int (__stdcall *)(int))g_00541c20)(v0->f14);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v11 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v11 & 0xffff) > 11) {
        goto L00431503;
    }
    switch (v11 & 0xffff) {
    case 0:
        goto L00431309;
    case 1:
        goto L0043131b;
    case 2:
        goto L0043132d;
    case 3:
        goto L0043133f;
    case 4:
        goto L00431351;
    case 5:
        goto L00431363;
    case 6:
        goto L00431375;
    case 7:
        goto L00431387;
    case 8:
        goto L00431399;
    case 9:
        goto L004313ab;
    case 0xa:
        goto L004313bd;
    case 0xb:
        goto L004313cf;
    }
L00431309:
    v13 = 0x336c;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L0043131b:
    v13 = 0x293e;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L0043132d:
    v13 = 0x2eb4;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L0043133f:
    v13 = 0x2f1b;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L00431351:
    v13 = 0x2ad7;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L00431363:
    v13 = 0x29a3;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L00431375:
    v13 = 0x2a0a;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L00431387:
    v13 = 0x2a70;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L00431399:
    v13 = 0x32a0;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L004313ab:
    v13 = 0x323b;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L004313bd:
    v13 = 0x3304;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L004313cf:
    v13 = 0x2767;
    v14 = 1;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    goto L004314f7;
L004313e1:
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00574ea8);
    ((int (__stdcall *)(int))g_00541c2c)(v0->f14);
    ((int (__stdcall *)(int))g_00541c20)(v0->f14);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v12 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)((v12 & 0xffff) - 0xd) > 11) {
        goto L00431503;
    }
    switch (v12 & 0xffff) {
    case 0xd:
        goto L0043143c;
    case 0xe:
        goto L0043144e;
    case 0xf:
        goto L00431460;
    case 0x10:
        goto L00431472;
    case 0x11:
        goto L00431481;
    case 0x12:
        goto L00431490;
    case 0x13:
        goto L0043149f;
    case 0x14:
        goto L004314ae;
    case 0x15:
        goto L004314bd;
    case 0x16:
        goto L004314cc;
    case 0x17:
        goto L004314db;
    case 0x18:
        goto L004314ea;
    }
L0043143c:
    v13 = 0x355f;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L0043144e:
    v13 = 0x3589;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L00431460:
    v13 = 0x35b2;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L00431472:
    v13 = 0x35dc;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L00431481:
    v13 = 0x3606;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L00431490:
    v13 = 0x3630;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L0043149f:
    v13 = 0x3406;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L004314ae:
    v13 = 0x3430;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L004314bd:
    v13 = 0x2b51;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L004314cc:
    v13 = 0x3459;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L004314db:
    v13 = 0x3482;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
    goto L004314f7;
L004314ea:
    v13 = 0x34ab;
    v14 = 1;
    v15 = 0;
    v16 = 2;
    v17 = 0;
L004314f7:
    g_005d2fe0->fn_00512a40(v10, v13, v14, v15, v16, v17);
L00431503:
    v18 = fn_005272b0(0x38);
    loc20.f4 = v18;
    if (!v18) {
        goto L00431530;
    }
    v19 = v18->fn_00411710(v3, 0, 0, 0, 1);
    goto L00431532;
L00431530:
    v19 = 0;
L00431532:
    v0->fc = v19;
    v19->vf5();
    fn_005275de();
}

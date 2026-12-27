// 0x00435380 OPEN flags=/O2 size=845
// OPEN: DIFFERENT size differs: the object's function "?fn_00435380@S1@@QAEXXZ" is 480 bytes, declared 845; DISTANCE order=133 size=365 slots=0 regs_local=0 regs_eval=4 bytes=361
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; S2 *f8; int unkc; int f10; int f14; int unk18; int unk1c; int f20; int f24; void fn_00435380(void); };
struct S2 { int fn_00523c50(int, int, int); };
struct S3 { int fn_00417620(S2 *, int, int); int fn_0043f260(S1 *, int, int); };
struct S4 { int f0; int unk4[114]; int f1cc; int unk1d0; unsigned char f1d4; char unk1d5; short unk1d6; int fn_004b0c80(void); int fn_004b0d00(S2 *); int fn_004b1aa0(void); };
struct S5 { int fn_00508620(S2 *); };
struct S6 { int fn_0051ace0(int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ed0;
extern S5 *g_005d2fa0;
extern S6 *g_005d313c;
S3 *fn_005272b0(int);

void S1::fn_00435380(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    int v6;
    int v7;
    int v8;
    S3 *v9;
    S3 *v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S3 *v17;
    S3 *v18;
    int v19;
    int v20;
    int v21;
    S4 loc472;

L00435380:
    v0 = 0;
    v1 = this->f8;
    ((int (*)(void))g_00541d94)();
    switch (((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) {
    case 2:
        goto L004353d1;
    case 1:
        goto L004354da;
    default:
        goto L0043567f;
    }
L004353d1:
    (&loc472)->fn_004b0c80();
    switch ((&loc472)->fn_004b0d00(this->f8)) {
    case 1:
        goto L00435402;
    case 0:
        goto L004354ca;
    default:
        goto L004356b6;
    }
L00435402:
    v17 = fn_005272b0(0x18);
    v5 = v17;
    if (!v17) {
        goto L0043546d;
    }
L0043541e:
    v18 = fn_005272b0(0x24);
    v3 = v18;
    v0 = 4;
    if (!v18) {
        goto L00435453;
    }
L00435440:
    v19 = v18->fn_00417620(this->f8, this->f24, 0);
    goto L00435455;
L00435453:
    v19 = 0;
L00435455:
    v20 = v17->fn_0043f260(this, v19, 0);
    goto L0043546f;
L0043546d:
    v20 = 0;
L0043546f:
    this->f10 = v20;
    if (!this) {
        goto L00435483;
    }
L0043547e:
    v21 = (int)this + 4;
    goto L00435485;
L00435483:
    v21 = 0;
L00435485:
    this->f20 = g_005d313c->fn_0051ace0(v21, 0x1388);
    loc472.f0 = (int)&g_00541ed0;
    this->vf6();
    return;
L004354ca:
    v14 = this->f24;
    v15 = 0xd1;
    v16 = 0;
    goto L004356a8;
L004354da:
    if (!g_005d2fa0->fn_00508620(this->f8)) {
        goto L004355ac;
    }
L004354f1:
    v2 = fn_005272b0(0x18);
    v3 = v2;
    if (!v2) {
        goto L0043555f;
    }
L00435510:
    v4 = fn_005272b0(0x24);
    v5 = v4;
    v0 = 1;
    loc472.f1d4 = 1;
    if (!v4) {
        goto L00435545;
    }
L00435532:
    v6 = v4->fn_00417620(this->f8, this->f24, 0);
    goto L00435547;
L00435545:
    v6 = 0;
L00435547:
    v7 = v2->fn_0043f260(this, v6, 0);
    goto L00435561;
L0043555f:
    v7 = 0;
L00435561:
    this->f10 = v7;
    if (!this) {
        goto L00435578;
    }
L00435573:
    v8 = (int)this + 4;
    goto L0043557a;
L00435578:
    v8 = 0;
L0043557a:
    this->f20 = g_005d313c->fn_0051ace0(v8, 0x1388);
    this->vf6();
    return;
L004355ac:
    (&loc472)->fn_004b1aa0();
    switch ((&loc472)->fn_004b0d00(this->f8)) {
    case 1:
        goto L004355dd;
    case 0:
        goto L0043569d;
    default:
        goto L004356b6;
    }
L004355dd:
    v9 = fn_005272b0(0x18);
    v3 = v9;
    if (!v9) {
        goto L00435648;
    }
L004355f9:
    v10 = fn_005272b0(0x24);
    v5 = v10;
    v0 = 2;
    if (!v10) {
        goto L0043562e;
    }
L0043561b:
    v11 = v10->fn_00417620(this->f8, this->f24, 0);
    goto L00435630;
L0043562e:
    v11 = 0;
L00435630:
    v12 = v9->fn_0043f260(this, v11, 0);
    goto L0043564a;
L00435648:
    v12 = 0;
L0043564a:
    this->f10 = v12;
    if (!this) {
        goto L0043565e;
    }
L00435659:
    v13 = (int)this + 4;
    goto L00435660;
L0043565e:
    v13 = 0;
L00435660:
    this->f20 = g_005d313c->fn_0051ace0(v13, 0x1388);
L0043567f:
    this->vf6();
    return;
L0043569d:
    v14 = this->f24;
    v15 = 0xd1;
    v16 = 0;
L004356a8:
    v1->fn_00523c50(v14, v15, v16);
    this->f14 = 1;
L004356b6:
    return;
}

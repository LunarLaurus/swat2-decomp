// 0x00514d50 OPEN flags=/O2 size=1008
// OPEN: DIFFERENT size differs: the object's function "?fn_00514d50@S2@@QAEHXZ" is 864 bytes, declared 1008; DISTANCE order=205 size=144 slots=0 regs_local=29 regs_eval=9 bytes=554
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; int f8; int unkc; int f10; };
struct S2 { int unk0[18]; int f48; int unk4c[13]; int f80; int unk84; int unk88; int unk8c; int unk90; int unk94; int f98; int unk9c[53]; int f170; int f174; int unk178; int f17c; int fn_00510f90(void); int fn_00510fe0(void); int fn_00511030(void); int fn_00514d50(void); };
struct S3 { int fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int unk0[87]; S5 *f15c; int unk160[26]; int f1c8; int unk1cc[192]; int f4cc; int f4d0; };
struct S5 { int unk0[213]; S6 *f354; int fn_0050c840(void); };
struct S6 { int fn_00446c10(int, int, int, int); int fn_00446c30(void); };
struct S7 { int unk0[126]; int f1f8; int f1fc; int unk200; int unk204; int f208; int f20c; int f210; int f214; };
extern int g_00541a68;
extern int g_00541b60;
extern int g_00541d50;
extern int g_005cb3b0;
extern int g_005cb3bc;
extern int g_005cb3c8;
extern int g_005cb3d4;
extern int g_005cb3e0;
extern int g_005cb3ec;
extern int g_005cb3f8;
extern int g_005cb404;
extern int g_005d23a8;
extern int g_005d25b0;
extern S4 *g_005d2fa0;
S7 *fn_004826d0(void);
S3 *fn_005272b0(int);
int fn_005277f4(void);
int __stdcall fn_005278c0(int);
int fn_00527b12(void);

int S2::fn_00514d50(void)
{
    int v0;
    S3 *v9;
    int v10;
    S4 *v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v19;
    int v20;
    S4 *v22;
    S5 *v23;
    S6 *v24;
    S7 *v25;
    S1 loc20;

    fn_005277f4();
    fn_00527b12();
    v0 = g_005d25b0;
    if ((unsigned int)v0 > 29) {
        goto L00514f14;
    }
    switch (v0) {
    case 0:
    case 4:
    case 8:
    case 0xc:
        goto L00514d97;
    case 1:
    case 5:
    case 9:
    case 0xd:
        goto L00514dd7;
    case 2:
    case 6:
    case 0xa:
    case 0xe:
        goto L00514e17;
    case 3:
    case 7:
    case 0xb:
    case 0x12:
    case 0x16:
    case 0x1a:
        goto L00514f14;
    case 0xf:
    case 0x13:
    case 0x17:
    case 0x1b:
        goto L00514e57;
    case 0x10:
    case 0x14:
    case 0x18:
    case 0x1c:
        goto L00514e97;
    case 0x11:
    case 0x15:
    case 0x19:
    case 0x1d:
        goto L00514ed7;
    }
L00514d97:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 0;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb404, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514dd7:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 1;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3f8, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514e17:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 2;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3ec, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514e57:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 3;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3e0, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514e97:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 4;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3d4, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514ed7:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 5;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3c8, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514f14:
    if (!g_005d2fa0->f1c8) {
        goto L00514f5c;
    }
    v9 = fn_005272b0(0x80);
    loc20.f10 = 6;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3bc, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514f5c:
    v9 = fn_005272b0(0x80);
    loc20.f10 = 7;
    if (!v9) {
        goto L00514f90;
    }
    v10 = v9->fn_00407530((int)&g_005cb3b0, 1, 1, 0, 1, 0, 0, 1);
    goto L00514f92;
L00514f90:
    v10 = 0;
L00514f92:
    loc20.f10 = -1;
    this->f174 = v10;
    this->f80 = 0;
    this->f17c = 0;
    this->f170 = 0;
    ((int (*)(void))g_00541d50)();
    v11 = g_005d2fa0;
    v12 = v11->f4cc;
    v13 = v11->f4d0;
    ((int (__stdcall *)(S1 *))g_00541b60)(&loc20);
    v14 = loc20.f0;
    v15 = loc20.f4;
    v16 = v14 / 2;
    v17 = v15 / 2;
    v20 = v12 - v16;
    v19 = v13 - v17;
    loc20.f0 = v16;
    loc20.f4 = v17;
    if (v20 >= 0) {
    } else {
        v20 = 0;
    }
    if (v19 >= 0) {
    } else {
        v19 = 0;
    }
    ((int (__stdcall *)(int, int, int))g_00541a68)(v20, v19, 1);
    this->fn_00510f90();
    this->fn_00510fe0();
    this->fn_00511030();
    fn_004826d0()->f1f8 = 1;
    fn_004826d0()->f1fc = 1;
    v22 = g_005d2fa0;
    v23 = v22->f15c;
    if (!v23) {
        goto L005150a1;
    }
    v23->fn_0050c840();
    v24 = v23->f354;
    v25 = fn_004826d0();
    if (!v24) {
        goto L005150a1;
    }
    v24->fn_00446c10(v25->f208, v25->f20c, v25->f210, v25->f214);
    v24->fn_00446c30();
L005150a1:
    this->f98 = 1;
    return fn_005278c0(1);
}
